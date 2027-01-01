/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef SM5XX_H
#define SM5XX_H

// Sharp's SM5xx: 4-bit microcomputers that drive an LCD from their own memory, for clocks, calculators and games.
// This is the chip alone; what its pins are wired to is the handheld's (handheld/handheld.h).
//
// Everything runs from a 32768 Hz crystal: a 15-bit divider counts it, and an instruction cycle is two clocks of it, or as the model says.

#include <stdbool.h>
#include <stdint.h>

enum Sm5Model {
	SM5_SM5A,      // 1.8 KB of program, 65 digits of memory, nine groups of four LCD pins fed by a shift register
	SM5_SM510,     // 2.7 KB, 128 digits, the last 32 of them on the LCD
	SM5_SM511,     // 4 KB, 128 digits, and a melody generator with its own program
	SM5_SM512,     // the same, with 48 digits on the LCD
	SM5_SM530,     // 2 KB, 88 digits, 24 of them on the LCD; melodies, a stopwatch's counters, and three clocks to a cycle
	SM5_MODELS,
};

enum {
	SM5_CLOCK = 32768,
	SM5_ROM_MAX = 0x1000,
	SM5_R_DIRECT = 0xff,     // the R pins show the register; otherwise a bit of the divider gates them (a mask option)
	SM5_GROUPS = 16, SM5_COMMONS = 4, SM5_GROUP_PINS = 16,      // the most any model has
};

struct Sm5Roms {
	uint8_t program[SM5_ROM_MAX];
	uint8_t melody[256];     // notes of six bits
};

struct Sm5xx {
	uint16_t pc;             // page and step: the step's 6 bits count in a shift register's order, not upwards
	uint16_t stack[2];       // the SM5A has one level, which is also where its long jumps take their page from
	uint16_t divider;
	uint16_t wait;           // clocks until the next instruction
	uint16_t hundredths;     // the SM530's second divider, which makes 1/100 s
	uint8_t model, rBit;     // as powered on
	uint8_t ram[128];        // a digit in each
	uint8_t a, c, bl, bm;    // the accumulator, the carry, and the memory address in two parts
	uint8_t last;            // the last instruction done, for those that depend on it; 0 after a skipped one
	uint8_t skip, halted, second;      // second: the divider has gone round (the data book's gamma); the SM530 has four such
	uint8_t cycle;           // clocks in an instruction cycle
	uint8_t w, s, r, f;      // the shift register for the S pins, and the registers of the S, R and F pins
	uint8_t bp, bleeder, l, x, y;      // the LCD: bp's bit 0 is on, bleeder is off, and the SM510's bs pin
	uint8_t shown[9], shifted[9];      // the SM5A's LCD registers, W and W'
	uint8_t cb, inSub, mark;           // its page bit for jumps, whether it is in a subroutine, and m'
	uint8_t note, noteTime, tone, toneTime, melody, melodyEnd;      // the place in the melody, the steps of it gone, and whether it plays
	uint8_t seconds, tenths, display;  // the SM530's counters, and whether its LCD is on
	// The pins that are read, which the handheld keeps up to date
	uint8_t k, ba, b;        // (k: eight on the SM530)
};

void sm5Power(struct Sm5xx* s, enum Sm5Model model, uint8_t rBit);
// The ACL pin: begins again at the reset address after half a second, with the memory left as it is
void sm5Reset(struct Sm5xx* s);
// One clock of the crystal
void sm5Clock(struct Sm5xx* s, const struct Sm5Roms* roms);
// The R pins as they are now
uint8_t sm5R(const struct Sm5xx* s);
// The LCD pins of a group while a common is on, a bit each. SM510 to SM512: groups a, b, bs and c, commons H1 to H4.
// The others: groups of four pins O1 to O12, commons H1 and H2.
uint16_t sm5Segments(const struct Sm5xx* s, unsigned group, unsigned common);
// The common whose turn it is: each has the glass for 128 clocks, the highest first, so a picture takes 1/64 s with four and
// 1/128 s with two
unsigned sm5Common(const struct Sm5xx* s);
unsigned sm5Commons(const struct Sm5xx* s);
// After a state is put back: false if it is another model's, and every field in the range the chip can give it
bool sm5Loaded(struct Sm5xx* s, enum Sm5Model model, uint8_t rBit);

#endif
