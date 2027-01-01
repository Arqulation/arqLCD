/* Copyright (c) 2027 Magnominus
 * SPDX-License-Identifier: GPL-2.0-or-later */

// What arqLCD adds to the shared app (app-hooks.h has what each hook is for).

#include "app-hooks.h"
#include "games/games.h"

// A set's file is named as MAME names it, in eight or so letters
static const char* gameTitle(const char* file) {
	char set[32];
	const char* const dot = strrchr(file, '.');
	size_t const length = dot ? (size_t) (dot - file) : strlen(file);
	if (length >= sizeof(set)) {
		return NULL;
	}
	memcpy(set, file, length);
	set[length] = '\0';
	const struct Game* const game = gameNamed(set);
	return game ? game->title : NULL;
}

const struct AppHooks appHooks = { .gameTitle = gameTitle };
