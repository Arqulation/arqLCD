/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// speed height set.zip...: how long a frame takes, the chip and handheld apart from the drawing, and the slowest frame's drawing.

#include "games/games.h"
#include "glass/glass.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static double now(void) {
	struct timespec t;
	clock_gettime(CLOCK_MONOTONIC, &t);
	return (double) t.tv_sec * 1e6 + (double) t.tv_nsec / 1e3;
}

int main(int argc, char** argv) {
	static struct Handheld h;
	static struct Set set;
	for (int a = 2; a < argc; a++) {
		char text[512];
		if (!setLoad(&set, argv[a], text, sizeof(text))) {
			continue;
		}
		int const high = atoi(argv[1]), n = (int) set.game->screens, wide = high * set.game->sizes[0].width / set.game->sizes[0].height;
		struct GlassPlace p[HH_SCREENS];
		for (int i = 0; i < n; i++) {
			p[i] = (struct GlassPlace) { set.drawings[i], 0, i * (high / n), wide / n, high / n };
		}
		double const start = now();
		struct Glass* const g = glassNew(p, (unsigned) n, wide, high);
		double const made = now() - start;
		if (!g) {
			continue;
		}
		glassLook(g, &(struct GlassLook) { .plate = 0xc3ccb4, .darkPlate = 0x14161a, .lamp = 0xffffff, .unlit = 6, .lit = 230 });
		hhPower(&h, &set.game->wiring, &set.roms);
		double run = 0, draw = 0, worst = 0;
		enum { FRAMES = 600 };
		for (int f = 0; f < FRAMES; f++) {
			gameRest(set.game, &h.buttons);
			for (const struct GameButton* b = set.game->buttons; b->role; b++) {
				if ((b->role == HH_GAME_A && f / 10 == 10) || (b->role == HH_POWER_ON && f / 10 == 10) || (b->role == HH_START && f / 10 == 30)) {
					gamePress(b, &h.buttons);
				}
			}
			double const t = now();
			hhRunFrame(&h);
			double const u = now();
			glassDraw(g, h.now.level);
			double const v = now();
			run += u - t;
			draw += v - u;
			worst = v - u > worst ? v - u : worst;
		}
		printf("%-10s %dx%d chip %.0f us, drawing %.0f us, slowest drawing %.0f us, made in %.0f ms\n", set.game->set, wide, high, run / FRAMES, draw / FRAMES, worst, made / 1000);
		fflush(stdout);
		glassFree(g);
		setFree(&set);
	}
	return 0;
}
