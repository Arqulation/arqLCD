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
	HH_LAMP_OUT = 983,            // 30 ms, for which the eye sees a lamp that blinks as lit
	HH_LEVELS = SM5_GROUPS * SM5_GROUP_PINS * SM5_COMMONS,
};

enum Speaker { HH_ON_R1, HH_ON_R2, HH_ON_R1_S1, HH_ON_R1_OR_S3 };
enum Rows {
	HH_ROWS_ON_S,                 // S1 to S8 choose the button rows
	HH_ROWS_ON_R,                 // R2 to R4 do
	HH_ROWS_FROM_S2,              // S2 to S8 do, as S1 is on the piezo
	HH_ROWS_S5_S6_TIED,           // S1 to S4 do, and S5 or S6 for the fifth
	// The R-Zone, a console whose cartridges hold the chip and the LCD: a shift register (a 74165) takes all its buttons, rows 0 and 1,
	// and gives them to K1 one at a time. Its lamp is on S1 or S4.
	HH_ROWS_RZONE_1,              // loaded by R2, moved by S2; the lamp on S1
	HH_ROWS_RZONE_2,              // loaded by S1, moved by S2; the lamp on S4
};

// How one is wired
struct Wiring {
	uint8_t model;                // enum Sm5Model
	uint8_t rBit;                 // a divider bit, or SM5_R_DIRECT
	uint8_t speaker;              // the piezo: on R1, R2, or R1 and S1 together
	uint8_t rows;                 // enum Rows
	uint8_t alwaysRow;            // a row that is always chosen, or HH_NO_LINE
};

struct Buttons {
	uint8_t rows[HH_LINES];       // pressed ones, a bit for each K pin (KE pins above them)
	uint8_t ba, b;                // the levels of these two pins: 1 when nothing is pressed
	uint8_t acl;                  // the reset button
};

// What a state holds
struct HandheldState {
	struct Sm5xx chip;
	uint16_t level[HH_LEVELS];    // how dark each segment is: group * 64 + pin * 4 + common, as drawings name them
	int32_t rest;                 // the sound's resting level, times 1024
	int32_t soft[2];              // the sound with its edges rounded once and twice
	int32_t buzzer[2][2];         // what the buzzer's two resonances hold, times 256
	uint32_t frame;               // of the 15
	uint32_t radiation;           // what the counter tube has met, HH_TUBE to a count, of the 16 it counts to
	uint16_t shifter;             // the R-Zone's buttons on their way to K1
	uint16_t lampOut;             // clocks since its lamp was lit, to HH_LAMP_OUT
	uint32_t shiftClock;          // the level that moves them
	uint32_t typed;               // the key held on the pad that stands for a number pad (the front's, here so that states have it)
};

enum HandheldVoice { HH_VOICE_PIN, HH_VOICE_SOFT, HH_VOICE_BUZZER };      // as the chip's pin gives it, rounded, or through a small piezo buzzer

struct Handheld {
	struct Wiring wiring;
	struct Sm5Roms roms;
	struct Buttons buttons;
	struct HandheldState now;
	uint16_t microsieverts;       // the radiation around, in hundredths of a microsievert an hour
	enum HandheldVoice voice;     // which sound the samples get (all three go on in the state either way)
	int16_t samples[HH_FRAME_SAMPLES_MAX];
	unsigned sampleCount;
};

static inline unsigned hhSegment(unsigned group, unsigned pin, unsigned common) { return group << 6 | pin << 2 | common; }

static inline bool hhIsRzone(const struct Wiring* w) { return w->rows == HH_ROWS_RZONE_1 || w->rows == HH_ROWS_RZONE_2; }
static inline bool hhLamp(const struct Handheld* h) { return h->now.lampOut < HH_LAMP_OUT; }

// The battery put in
void hhPower(struct Handheld* h, const struct Wiring* wiring, const struct Sm5Roms* roms);
// Runs to the next picture with h->buttons held
void hhRunFrame(struct Handheld* h);

enum { HH_STATE_SIZE = sizeof(struct HandheldState) + 8 };
// A dosimeter's count, which goes round after 15: its handheld shows a hundredth of a microsievert an hour for each step in 38 seconds
enum { HH_TUBE = 2298 };
static inline uint8_t hhDosimeter(const struct Handheld* h) { return (uint8_t) (h->now.radiation / HH_TUBE); }
void hhSaveState(const struct Handheld* h, void* to);
// False, with nothing changed, if it isn't a state of this handheld
bool hhLoadState(struct Handheld* h, const void* from, size_t size);

#endif
