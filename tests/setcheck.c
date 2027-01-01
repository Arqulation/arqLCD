/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// setcheck seconds set.zip...: runs each set with its buttons pressed at random (the same each time), without drawing it, and
// prints a line: segments lit (after the first five seconds, as many light all of them to begin with), those of them without a shape in the drawing, shapes never lit, sound, and wakes from sleep.

#include "games/games.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static uint32_t dice = 1;
static uint32_t roll(void) { return dice = dice * 1664525u + 1013904223u, dice >> 16; }

// The shapes the drawings name, and where each screen's segments are named twice
static void shapes(const struct Set* set, uint8_t has[HH_LEVELS]) {
	for (unsigned i = 0; i < HH_SCREENS; i++) {
		for (const char* at = set->drawings[i]; at && (at = strstr(at, "<title")); at++) {
			const char* const text = strchr(at, '>');
			unsigned g, p, c;
			if (text && sscanf(text + 1, " %u.%u.%u", &g, &p, &c) == 3 && g < SM5_GROUPS && p < SM5_GROUP_PINS && c < SM5_COMMONS) {
				has[hhSegment(g, p, c)] = 1;
			}
		}
	}
}

int main(int argc, char** argv) {
	static struct Handheld h;
	static struct Set set;
	int const frames = argc > 1 ? atoi(argv[1]) * 60 : 0;
	for (int a = 2; a < argc; a++) {
		char text[512];
		if (!setLoad(&set, argv[a], text, sizeof(text))) {
			printf("NOT LOADED: %s\n", text);
			continue;
		}
		uint8_t has[HH_LEVELS] = { 0 }, lit[HH_LEVELS] = { 0 };
		shapes(&set, has);
		hhPower(&h, &set.game->wiring, &set.roms);
		dice = 1;
		unsigned count = 0, pressed = 0, until = 0, edges = 0, asleep = 0;
		for (const struct GameButton* b = set.game->buttons; b->role; b++) {
			count++;
		}
		for (int f = 0; f < frames; f++) {
			if (f >= (int) until) {
				pressed = pressed < count || !count ? count : roll() % count;
				until = (unsigned) f + 4 + roll() % 20;
			}
			gameRest(set.game, &h.buttons);
			const struct GameButton* const b = &set.game->buttons[pressed < count ? pressed : 0];
			// (not what resets it, turns it off or cheats)
			if (f > 60 && pressed < count && b->role != HH_RESET && b->role != HH_POWER_OFF && b->role != HH_CHEAT && b->role != HH_DIAL) {
				gamePress(b, &h.buttons);
			}
			hhRunFrame(&h);
			asleep += h.now.chip.halted;
			for (unsigned i = 1; i < h.sampleCount; i++) {
				edges += h.samples[i] - h.samples[i - 1] > 3000;
			}
			for (unsigned i = 0; i < HH_LEVELS; i++) {
				lit[i] |= f > 300 && h.now.level[i] > 0xc000;
			}
		}
		unsigned on = 0, lost = 0, never = 0;
		char lostNames[200] = "";
		for (unsigned i = 0; i < HH_LEVELS; i++) {
			on += lit[i];
			never += has[i] && !lit[i];
			if (lit[i] && !has[i]) {
				lost++;
				size_t const n = strlen(lostNames);
				snprintf(lostNames + n, sizeof(lostNames) - n, " %u.%u.%u", i >> 6, i >> 2 & 15, i & 3);
			}
		}
		printf("%-14s %s lit %3u never %3u sound %6u asleep %3u%%%s%s%s%s\n", set.game->set, (const char* const[]) { "SM5A ", "SM510", "SM511", "SM512", "SM530" }[set.game->wiring.model],
			on, never, edges, frames ? asleep * 100 / (unsigned) frames : 0, lost ? " WITHOUT SHAPE:" : "", lostNames, *text ? " NOTE: " : "", text);
		setFree(&set);
	}
	return 0;
}
