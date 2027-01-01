/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "handheld/handheld.h"

#include <string.h>

enum {
	GLASS_CLOCKS = 32,            // the glass is looked at four times in each common's turn
	LOUDNESS = 12000,
	REST_SHIFT = 10,
	STATE_VERSION = 6,
};

// States are saved as they stand, so their layout may not change unseen
_Static_assert(sizeof(struct HandheldState) == 2276, "the state's size has changed: give it a new version");

static void readButtons(struct Handheld* h) {
	struct Sm5xx* const s = &h->now.chip;
	unsigned chosen = s->s;
	switch (h->wiring.rows) {
	case HH_ROWS_ON_R: chosen = sm5R(s) >> 1; break;
	case HH_ROWS_FROM_S2: chosen = s->s >> 1; break;
	case HH_ROWS_S5_S6_TIED: chosen = (s->s & 31) | (s->s >> 1 & 16); break;
	}
	uint8_t k = 0;
	for (unsigned i = 0; i < HH_LINES; i++) {
		if ((chosen >> i & 1) || i == h->wiring.alwaysRow) {
			k |= h->buttons.rows[i];
		}
	}
	s->k = h->wiring.model == SM5_SM530 ? k : k & 15;
	s->ba = h->buttons.ba & 1;
	s->b = h->buttons.b & 1;
}

// Only the common whose turn it is drives its segments, and each goes an eighth of the way to what it is given in four looks (a
// sixteenth with two commons, which come round twice as often): about 30 ms to darken or clear
static void glass(struct Handheld* h) {
	const struct Sm5xx* const s = &h->now.chip;
	unsigned const c = sm5Common(s), two = sm5Commons(s) == 2;
	unsigned const groups = two ? 12 : 4, pins = two ? 4 : 16, shift = two ? 4 : 3;
	for (unsigned g = 0; g < groups; g++) {
		unsigned const on = sm5Segments(s, g, c);
		for (unsigned p = 0; p < pins; p++) {
			uint16_t* const level = &h->now.level[hhSegment(g, p, c)];
			// (the added part makes it arrive at both ends)
			if (on >> p & 1) {
				*level += (uint16_t) ((0xffff - *level + (1 << shift) - 1) >> shift);
			} else {
				*level -= (uint16_t) ((*level + (1 << shift) - 1) >> shift);
			}
		}
	}
}

static void rzone(struct Handheld* h) {
	struct HandheldState* const n = &h->now;
	bool const first = h->wiring.rows == HH_ROWS_RZONE_1;
	unsigned const held = first ? sm5R(&n->chip) >> 1 & 1 : n->chip.s & 1, clock = n->chip.s >> 1 & 1;
	if (!held) {
		n->shifter = (uint16_t) (h->buttons.rows[0] | h->buttons.rows[1] << 8);
	} else if (clock && !n->shiftClock) {
		n->shifter >>= 1;
	}
	n->shiftClock = clock;
	n->chip.k = n->shifter & 1;
	n->chip.ba = n->chip.b = 1;
	n->lampOut = n->chip.s >> (first ? 0 : 3) & 1 ? 0 : n->lampOut < HH_LAMP_OUT ? n->lampOut + 1 : HH_LAMP_OUT;
}

static int32_t piezo(const struct Handheld* h) {
	unsigned const r = sm5R(&h->now.chip);
	switch (h->wiring.speaker) {
	case HH_ON_R2: return (r >> 1 & 1) * LOUDNESS;
	case HH_ON_R1_OR_S3: return ((r & 1) | (h->now.chip.s >> 2 & 1)) * LOUDNESS;
	case HH_ON_R1_S1: return (int32_t) ((r & 1) + (h->now.chip.s & 1) * 2) * LOUDNESS / 3;      // (through 120K and 39K)
	}
	return (r & 1) * LOUDNESS;
}

void hhRunFrame(struct Handheld* h) {
	struct HandheldState* const n = &h->now;
	bool const console = hhIsRzone(&h->wiring);
	unsigned const clocks = (n->frame + 1) * 8192 / 15 - n->frame * 8192 / 15;
	for (unsigned i = 0; i < clocks; i++) {
		if (h->buttons.acl) {
			sm5Reset(&n->chip);
		}
		if (console) {
			rzone(h);
		} else {
			readButtons(h);
		}
		sm5Clock(&n->chip, &h->roms);
		int32_t const pin = piezo(h);
		n->rest += pin - (n->rest >> REST_SHIFT);
		int32_t const sound = pin - (n->rest >> REST_SHIFT);
		// (two of these, each halving what is above about 3600 Hz: the tones pass and their overtones don't)
		n->soft[0] += (sound - n->soft[0]) / 2;
		n->soft[1] += (n->soft[0] - n->soft[1]) / 2;
		h->samples[i] = (int16_t) (h->softly ? n->soft[1] : sound);
		if (n->chip.divider % GLASS_CLOCKS == 0) {
			glass(h);
		}
	}
	h->sampleCount = clocks;
	n->frame = (n->frame + 1) % 15;
	n->radiation = (n->radiation + h->microsieverts) % (HH_TUBE * 16);
}

void hhPower(struct Handheld* h, const struct Wiring* wiring, const struct Sm5Roms* roms) {
	memset(h, 0, sizeof(*h));
	h->wiring = *wiring;
	h->roms = *roms;
	h->buttons.ba = h->buttons.b = 1;
	h->now.lampOut = HH_LAMP_OUT;
	sm5Power(&h->now.chip, wiring->model, wiring->rBit);
}

static void header(const struct Handheld* h, uint32_t out[2]) {
	uint32_t sum = 2166136261u;      // FNV-1a of the program, so that another game's state is refused
	for (size_t i = 0; i < sizeof(h->roms); i++) {
		sum = (sum ^ ((const uint8_t*) &h->roms)[i]) * 16777619u;
	}
	out[0] = STATE_VERSION;
	out[1] = sum;
}

void hhSaveState(const struct Handheld* h, void* to) {
	uint32_t head[2];
	header(h, head);
	memcpy(to, head, sizeof(head));
	memcpy((uint8_t*) to + sizeof(head), &h->now, sizeof(h->now));
}

bool hhLoadState(struct Handheld* h, const void* from, size_t size) {
	uint32_t head[2];
	header(h, head);
	if (size < HH_STATE_SIZE || memcmp(head, from, sizeof(head))) {
		return false;
	}
	struct HandheldState n;
	memcpy(&n, (const uint8_t*) from + sizeof(head), sizeof(n));
	if (!sm5Loaded(&n.chip, h->wiring.model, h->wiring.rBit)) {
		return false;
	}
	n.frame %= 15;
	n.radiation %= HH_TUBE * 16;
	n.shiftClock &= 1;
	n.rest = n.rest < 0 ? 0 : n.rest > LOUDNESS << REST_SHIFT ? LOUDNESS << REST_SHIFT : n.rest;
	for (unsigned i = 0; i < 2; i++) {
		n.soft[i] = n.soft[i] < -LOUDNESS ? -LOUDNESS : n.soft[i] > LOUDNESS ? LOUDNESS : n.soft[i];
	}
	h->now = n;
	return true;
}
