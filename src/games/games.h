/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef GAMES_H
#define GAMES_H

// The games: what MAME calls each set, its files, and how the handheld it is from is wired.

#include "handheld/handheld.h"

enum { HH_SCREENS = 3 };

enum GameFileKind { HH_NO_FILE, HH_PROGRAM, HH_MELODY, HH_DRAWING_1, HH_DRAWING_2, HH_DRAWING_3 };
struct GameFile {
	uint8_t kind;                 // HH_NO_FILE after the last
	const char* name;
	uint32_t size, crc;
};

// What a button is for, which decides where it goes on a pad
enum GameRole {
	HH_NO_BUTTON, HH_UP, HH_DOWN, HH_LEFT, HH_RIGHT, HH_UP_2, HH_DOWN_2, HH_LEFT_2, HH_RIGHT_2,      // (_2: those on the right side)
	HH_BUTTON_1, HH_BUTTON_2, HH_BUTTON_3, HH_BUTTON_4, HH_BUTTON_5, HH_BUTTON_6, HH_BUTTON_7, HH_BUTTON_8,
	HH_GAME_A, HH_GAME_B, HH_SELECT, HH_ALARM, HH_START, HH_POWER_OFF, HH_POWER_ON, HH_SOUND, HH_HOUR, HH_MINUTE, HH_RESET,
	HH_KEY,                       // one of many, on those with a keyboard
	HH_DIAL,                      // a number on the K pins, not a button
	HH_CHEAT,                     // a pad on the circuit board for the factory's tests, with nothing on it
};
enum { HH_BA = HH_LINES, HH_B, HH_ACL };
struct GameButton {
	uint8_t row;                  // 0 to 7, HH_BA, HH_B or HH_ACL
	uint8_t bits;
	uint8_t role;                 // HH_NO_BUTTON after the last
	uint8_t low;                  // pressing it makes the pin 0
	char key;                     // the key for it on a keyboard, 0 without one
	uint8_t player;
	const char* name;
};

enum GameShape { HH_ONE, HH_OVER_UNDER, HH_SIDE_BY_SIDE };
struct Game {
	const char* set;
	const char* parent;           // the set that has the files this one shares, "" without one
	const char* title;
	const char* maker;
	const char* year;
	struct Wiring wiring;
	uint8_t shape, screens;
	struct { uint16_t width, height; } sizes[HH_SCREENS];      // beside each other, in the same units
	const struct GameFile* files;
	const struct GameButton* buttons;
};

// The game of a set's name, NULL if it isn't one
const struct Game* gameNamed(const char* set);
const struct Game* gameAt(unsigned index);      // NULL past the last

// The rows and pins with nothing pressed
void gameRest(const struct Game* game, struct Buttons* buttons);
void gamePress(const struct GameButton* button, struct Buttons* buttons);

// A set's files, read
struct Set {
	const struct Game* game;
	struct Sm5Roms roms;
	char* drawings[HH_SCREENS];   // each ends with a zero
};
// Reads the set at path (a .zip or .7z named as MAME names it) and what its parent's beside it has. False with why in text, which has
// size bytes; true with a warning there when a file isn't the one MAME lists.
bool setLoad(struct Set* set, const char* path, char* text, size_t size);
void setFree(struct Set* set);

#endif
