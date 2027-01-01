/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// sm5test: the chips, the buttons, the sound and the states, on small programs made here; needs no game.

#include "handheld/handheld.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int failures;

static void check(bool good, const char* what) {
	if (!good) {
		printf("FAILED: %s\n", what);
		failures++;
	}
}

static uint8_t rom[SM5_ROM_MAX];
static struct Sm5xx s;

// Puts bytes at a page, in the order the step counter takes them; gives the step after the last
static unsigned put(unsigned page, unsigned step, const uint8_t* bytes, unsigned size) {
	for (unsigned i = 0; i < size; i++) {
		rom[page << 6 | step] = bytes[i];
		step = step >> 1 | (~(step ^ step >> 1) & 1) << 5;
	}
	return step;
}

#define CODE(page, ...) put(page, 0, (const uint8_t[]) { __VA_ARGS__ }, sizeof((const uint8_t[]) { __VA_ARGS__ }))

static void begin(enum Sm5Model model) {
	memset(rom, 0, sizeof(rom));
	sm5Power(&s, model, model == SM5_SM510 ? 2 : SM5_R_DIRECT);
}

static void cycles(unsigned n) {
	for (unsigned i = 0; i < n * 2; i++) {
		sm5Clock(&s, rom);
	}
}

enum { START_510 = 0x37, START_5A = 0x0f };      // the pages they begin at

static void stepCounter(void) {
	begin(SM5_SM510);
	bool seen[64] = { false };
	unsigned n = 0;
	for (; !seen[s.pc & 63]; n++) {
		seen[s.pc & 63] = true;
		cycles(1);
	}
	check(n == 63 && !seen[63] && s.pc >> 6 == START_510, "63 steps to a page, in one ring, which never leaves it");
}

static void sums(void) {
	begin(SM5_SM510);
	CODE(START_510, 0x29, 0x25, 0x37, 0x21, 0x0a);      // LAX 9, LAX 5 (not taken), ADX 7 skips, LAX 1 skipped, COMA
	cycles(1);
	check(s.a == 9, "LAX");
	cycles(1);
	check(s.a == 9, "a second LAX in a row does nothing");
	cycles(2);
	check(s.a == 0 && !s.skip, "ADX skips on a carry");
	cycles(1);
	check(s.a == 15, "COMA");
	begin(SM5_SM510);
	CODE(START_510, 0x28, 0x3a, 0x67, 0x08, 0x09, 0x6b);      // LAX 8, ADX 10: no skip; SC; ADD; ADD11; ROT
	s.ram[0] = 7;
	cycles(4);
	check(s.a == 9 && s.c == 1, "ADX 10 never skips, and ADD leaves the carry");
	cycles(1);
	check(s.a == 1 && s.c == 1 && s.skip, "ADD11 takes and gives the carry, and skips on it");
}

static void memory(void) {
	begin(SM5_SM510);
	CODE(START_510, 0x5f, 0x2f, 0x27, 0x02, 0x14, 0x0d, 0x46);      // LBL 2f, LAX 7, SBM, EXCI 0 skips, SM 1 skipped, LB
	cycles(4);
	cycles(1);
	check(s.ram[0x6f] == 7 && s.ram[0x2f] == 0 && s.bl == 0 && s.skip, "SBM reaches the upper half for one instruction");
	cycles(2);
	check(s.ram[0x20] == 0 && s.bl == 13 && s.bm == 2, "what is skipped does nothing, and LB");
	begin(SM5_SM5A);
	CODE(START_5A, 0x5f, 0x7f, 0x0c);      // LBL 7f, SM 0
	cycles(3);
	check(s.ram[0x4c] == 1, "the SM5A's memory ends in its last row and column");
}

static void calls(void) {
	begin(SM5_SM510);
	rom[5] = 0x40 | 0x00;                  // the table: part 1, page 4, step 0
	CODE(START_510, 0xc5, 0x23);           // TM 5, LAX 3
	CODE(0x14, 0x7d, 0x80, 0x6e);          // TML to part 2, page 1; RTN0
	CODE(0x21, 0x6f);                      // RTN1
	cycles(2);
	check(s.pc == 0x14 << 6, "TM calls through the table in two cycles");
	cycles(2);
	check(s.pc == 0x21 << 6, "TML");
	cycles(1);
	check(s.skip && s.pc >> 6 == 0x14, "RTN1 comes back and skips");
	s.skip = 0;
	cycles(1);
	check(s.pc >> 6 == START_510, "two levels of calls");
	cycles(1);
	check(s.a == 3, "and on after the first");
	begin(SM5_SM5A);
	CODE(START_5A, 0x73, 0xc0, 0x22);      // SSR 3, TRS 0: a far call; LAX 2
	CODE(0x03, 0x6e);
	cycles(2);
	check(s.pc == 0x03 << 6 && s.inSub, "the SM5A's far call");
	cycles(2);
	check(s.a == 2 && !s.inSub, "and back");
}

static void sleeping(void) {
	begin(SM5_SM510);
	CODE(START_510, 0x65, 0x5d);           // IDIV, CEND
	CODE(0x10, 0x58, 0x21, 0x24);          // TIS: not skipped, as a second has gone
	unsigned n = 0;
	for (; s.pc >> 6 != 0x10 && n < 40000; n++) {
		sm5Clock(&s, rom);
	}
	check(n == SM5_CLOCK + 1, "it sleeps until the divider has gone round: one second");
	cycles(2);
	check(s.second == 0 && !s.skip, "TIS takes the second");
	begin(SM5_SM510);
	CODE(START_510, 0x5d);
	cycles(50);
	check(s.halted, "asleep");
	s.k = 2;
	cycles(1);
	check(!s.halted && s.pc == 0x400, "a button wakes it");
}

static struct Handheld h, other;

static void wholes(void) {
	struct Wiring const w = { SM5_SM510, 2, 0, 0, HH_NO_LINE };
	memset(rom, 0, sizeof(rom));
	// S1 chosen, the piezo on, a segment lit, then K copied to another for ever
	unsigned const loop = CODE(START_510, 0x63, 0x21, 0x61, 0x5f, 0x60, 0x0c, 0x5f, 0x71);
	put(START_510, loop, (const uint8_t[]) { 0x6a, 0x10, (uint8_t) (0x80 | loop) }, 3);
	check(hhPower(&h, &w, rom, sizeof(rom)), "power");
	unsigned samples = 0, rises = 0;
	for (int f = 0; f < 60; f++) {
		hhRunFrame(&h);
		samples += h.sampleCount;
		for (unsigned i = 1; i < h.sampleCount; i++) {
			rises += h.samples[i] - h.samples[i - 1] > 6000;
		}
	}
	check(samples == SM5_CLOCK, "60 pictures take exactly a second");
	check(rises > 4040 && rises <= 4096, "the piezo's 4096 Hz");
	check(h.now.level[hhSegment(0, 0, 0)] == 0xffff && h.now.level[hhSegment(0, 1, 0)] == 0, "a lit segment is dark, and another clear");
	check(h.now.level[hhSegment(1, 1, 2)] == 0, "no button yet");
	static uint8_t state[HH_STATE_SIZE];
	hhSaveState(&h, state);
	h.buttons.rows[0] = 4;
	h.buttons.rows[1] = 2;                 // (on a row that isn't chosen)
	other = h;
	for (int f = 0; f < 30; f++) {
		hhRunFrame(&h);
	}
	check(h.now.level[hhSegment(1, 1, 2)] > 0x7000 && !h.now.level[hhSegment(1, 1, 1)], "a button comes through its row alone");
	check(hhLoadState(&other, state, sizeof(state)), "a state is taken back");
	for (int f = 0; f < 30; f++) {
		hhRunFrame(&other);
	}
	check(!memcmp(&h.now, &other.now, sizeof(h.now)) && !memcmp(h.samples, other.samples, sizeof(h.samples)), "and plays on the same");
	state[5] ^= 1;
	check(!hhLoadState(&other, state, sizeof(state)) && !memcmp(&h.now, &other.now, sizeof(h.now)), "another game's state is refused");
	check(!hhLoadState(&other, state, 20), "and a short one");
}

// States full of anything must neither read nor write outside (run it under the sanitizers)
static void damage(void) {
	static uint8_t state[HH_STATE_SIZE];
	srand(1);
	for (int model = 0; model < SM5_MODELS; model++) {
		struct Wiring const w = { (uint8_t) model, SM5_R_DIRECT, 0, model == SM5_SM5A, 3 };
		for (int i = 0; i < 300; i++) {
			for (unsigned b = 0; b < sizeof(rom); b++) {
				rom[b] = (uint8_t) (rand() >> 7);
			}
			hhPower(&h, &w, rom, sizeof(rom));
			hhSaveState(&h, state);
			for (unsigned b = 8; b < sizeof(state); b++) {
				state[b] = (uint8_t) (rand() >> 7);
			}
			struct HandheldState* const n = (struct HandheldState*) (void*) (state + 8);
			n->chip.model = (uint8_t) model;
			n->chip.rBit = SM5_R_DIRECT;
			check(hhLoadState(&h, state, sizeof(state)), "a damaged state is mended");
			for (int f = 0; f < 4; f++) {
				hhRunFrame(&h);
			}
		}
	}
}

int main(void) {
	stepCounter();
	sums();
	memory();
	calls();
	sleeping();
	wholes();
	damage();
	printf(failures ? "%d failed\n" : "all good\n", failures);
	return failures != 0;
}
