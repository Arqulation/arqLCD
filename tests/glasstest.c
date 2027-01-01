/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// glasstest times set.zip...: reads each set's first drawing damaged, that many times over, each a different way, and draws it. It may be
// refused but must not read or write where it shouldn't (build it with the sanitizers).

#include "games/games.h"
#include "glass/glass.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static uint32_t dice = 1;
static uint32_t roll(uint32_t below) { return dice = dice * 1664525u + 1013904223u, (dice >> 8) % below; }

int main(int argc, char** argv) {
	static struct Set set;
	static uint16_t levels[HH_LEVELS];
	memset(levels, 0xff, sizeof(levels));
	for (int a = 2; a < argc; a++) {
		char text[512];
		if (!setLoad(&set, argv[a], text, sizeof(text)) || !set.drawings[0]) {
			printf("%s: not loaded\n", argv[a]);
			continue;
		}
		size_t const size = strlen(set.drawings[0]);
		int drawn = 0, refused = 0;
		for (int i = 0; i < atoi(argv[1]); i++) {
			char* const bad = malloc(size + 1);
			memcpy(bad, set.drawings[0], size + 1);
			for (unsigned n = 1 + roll(40); n; n--) {
				static const char odd[] = "0123456789-.eE,<>\"'/= zMLCHVAQS#%:;()";
				size_t const at = roll(4) ? roll((uint32_t) size) : roll(size < 4000 ? (uint32_t) size : 4000);
				switch (roll(4)) {
				case 0: bad[at] = (char) (1 + roll(255)); break;
				case 1: memset(bad + at, odd[roll(sizeof(odd) - 1)], size - at < 30 ? size - at : roll(30)); break;
				case 2: bad[at] = odd[roll(sizeof(odd) - 1)]; break;
				case 3: if (!roll(20)) { bad[at] = '\0'; } break;
				}
			}
			fflush(stdout);
			struct GlassPlace const place = { bad, 0, 0, 200, 150 };
			struct Glass* const g = glassNew(&place, 1, 200, 150);
			if (g) {
				glassLook(g, &(struct GlassLook) { .plate = 0xc0c0c0, .lamp = 0xffffff, .lit = 230, .unlit = 6 });
				glassDraw(g, levels);
				drawn++;
			} else {
				refused++;
			}
			glassFree(g);
			free(bad);
		}
		printf("%s: %d drawn, %d refused\n", set.game->set, drawn, refused);
		setFree(&set);
	}
	return 0;
}
