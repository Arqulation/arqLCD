/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef HANDHELD_H
#define HANDHELD_H

// An LCD handheld: the chip, its buttons, its piezo and its glass. One clock for all of it, so the same buttons at the
// same frames always give the same picture and sound.

#include "sm5xx/sm5xx.h"

#include <stddef.h>

enum {
	HH_LINES = 8,                 // rows of buttons, each on up to four K pins
	HH_NO_LINE = 0xff,
	HH_FRAMES = 60,               // pictures a second: 15 of them take 8192 clocks
	HH_RATE = SM5_CLOCK,          // a sample for each clock
	HH_FRAME_SAMPLES_MAX = 547,
	HH_LEVELS = SM5_GROUPS * SM5_GROUP_PINS * SM5_COMMONS,
};

// How one is wired
struct Wiring {
	uint8_t model;                // enum Sm5Model
	uint8_t rBit;                 // a divider bit, or SM5_R_DIRECT
	uint8_t speaker;              // the R pin (0, 1) the piezo is on
	uint8_t rowsOnR;              // the button rows are chosen by R2 to R4, not by S1 to S8
	uint8_t alwaysRow;            // a row that is always chosen, or HH_NO_LINE
};

struct Buttons {
	uint8_t rows[HH_LINES];       // pressed ones, a bit for each K pin
	uint8_t ba, b;                // the levels of these two pins: 1 when nothing is pressed
	uint8_t acl;                  // the reset button
};

// What a state holds
struct HandheldState {
	struct Sm5xx chip;
	uint16_t level[HH_LEVELS];    // how dark each segment is: group * 64 + pin * 4 + common, as drawings name them
	int32_t rest;                 // the sound's resting level, times 1024
	uint32_t frame;               // of the 15
};

struct Handheld {
	struct Wiring wiring;
	uint8_t rom[SM5_ROM_MAX];
	struct Buttons buttons;
	struct HandheldState now;
	int16_t samples[HH_FRAME_SAMPLES_MAX];
	unsigned sampleCount;
};

static inline unsigned hhSegment(unsigned group, unsigned pin, unsigned common) { return group << 6 | pin << 2 | common; }

// The battery put in, with a program of size bytes; false if it is longer than the chip can hold
bool hhPower(struct Handheld* h, const struct Wiring* wiring, const uint8_t* rom, size_t size);
// Runs to the next picture with h->buttons held
void hhRunFrame(struct Handheld* h);

enum { HH_STATE_SIZE = sizeof(struct HandheldState) + 8 };
void hhSaveState(const struct Handheld* h, void* to);
// False, with nothing changed, if it isn't a state of this handheld
bool hhLoadState(struct Handheld* h, const void* from, size_t size);

#endif
