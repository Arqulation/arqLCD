/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "games/games.h"

#include <string.h>
#include <strings.h>

#include "games/games.inc"

const struct Game* gameAt(unsigned index) { return index < sizeof(games) / sizeof(*games) ? &games[index] : NULL; }

const struct Game* gameNamed(const char* set) {
	for (unsigned i = 0; i < sizeof(games) / sizeof(*games); i++) {
		if (!strcasecmp(games[i].set, set)) {
			return &games[i];
		}
	}
	return NULL;
}

static uint8_t* pins(struct Buttons* b, unsigned row) {
	return row == HH_BA ? &b->ba : row == HH_B ? &b->b : row == HH_ACL ? &b->acl : &b->rows[row & 7];
}

void gameRest(const struct Game* game, struct Buttons* buttons) {
	memset(buttons, 0, sizeof(*buttons));
	buttons->ba = buttons->b = 1;
	for (const struct GameButton* b = game->buttons; b->role; b++) {
		*pins(buttons, b->row) |= b->low ? b->bits : 0;
		*pins(buttons, b->row) &= b->low || b->row < HH_BA ? 0xff : (uint8_t) ~b->bits;
	}
}

void gamePress(const struct GameButton* button, struct Buttons* buttons) {
	if (button->low) {
		*pins(buttons, button->row) &= (uint8_t) ~button->bits;
	} else {
		*pins(buttons, button->row) |= button->bits;
	}
}
