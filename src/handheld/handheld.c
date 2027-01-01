/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "handheld/handheld.h"

#include <string.h>

enum {
	GLASS_CLOCKS = 32,            // the glass is looked at 1024 times a second
	GLASS_SHIFT = 5,              // and goes 1/32 of the way each time: about 30 ms to darken or clear
	LOUDNESS = 12000,
	REST_SHIFT = 10,
	STATE_VERSION = 1,
};

// States are saved as they stand, so their layout may not change unseen
_Static_assert(sizeof(struct HandheldState) == 2236, "the state's size has changed: give it a new version");

static void readButtons(struct Handheld* h) {
	struct Sm5xx* const s = &h->now.chip;
	unsigned const chosen = h->wiring.rowsOnR ? sm5R(s) >> 1 : s->w;
	uint8_t k = 0;
	for (unsigned i = 0; i < HH_LINES; i++) {
		if ((chosen >> i & 1) || i == h->wiring.alwaysRow) {
			k |= h->buttons.rows[i];
		}
	}
	s->k = k & 15;
	s->ba = h->buttons.ba & 1;
	s->b = h->buttons.b & 1;
}

static void glass(struct Handheld* h) {
	unsigned const groups = h->wiring.model == SM5_SM5A ? 9 : 4, pins = h->wiring.model == SM5_SM5A ? 4 : 16;
	unsigned const commons = h->wiring.model == SM5_SM5A ? 2 : 4;
	for (unsigned g = 0; g < groups; g++) {
		for (unsigned c = 0; c < commons; c++) {
			unsigned const on = sm5Segments(&h->now.chip, g, c);
			for (unsigned p = 0; p < pins; p++) {
				uint16_t* const level = &h->now.level[hhSegment(g, p, c)];
				// (the added part makes it arrive at both ends)
				*level += on >> p & 1 ? (0xffff - *level + (1 << GLASS_SHIFT) - 1) >> GLASS_SHIFT : 0;
				*level -= on >> p & 1 ? 0 : (*level + (1 << GLASS_SHIFT) - 1) >> GLASS_SHIFT;
			}
		}
	}
}

void hhRunFrame(struct Handheld* h) {
	struct HandheldState* const n = &h->now;
	unsigned const clocks = (n->frame + 1) * 8192 / 15 - n->frame * 8192 / 15;
	unsigned const before = n->frame * 8192 / 15;
	for (unsigned i = 0; i < clocks; i++) {
		if (h->buttons.acl) {
			sm5Reset(&n->chip);
		}
		readButtons(h);
		sm5Clock(&n->chip, h->rom);
		int32_t const pin = (sm5R(&n->chip) >> h->wiring.speaker & 1) * LOUDNESS;
		n->rest += pin - (n->rest >> REST_SHIFT);
		h->samples[i] = (int16_t) (pin - (n->rest >> REST_SHIFT));
		if ((before + i) % GLASS_CLOCKS == 0) {
			glass(h);
		}
	}
	h->sampleCount = clocks;
	n->frame = (n->frame + 1) % 15;
}

bool hhPower(struct Handheld* h, const struct Wiring* wiring, const uint8_t* rom, size_t size) {
	if (!size || size > SM5_ROM_MAX || wiring->model >= SM5_MODELS) {
		return false;
	}
	memset(h, 0, sizeof(*h));
	h->wiring = *wiring;
	memcpy(h->rom, rom, size);
	h->buttons.ba = h->buttons.b = 1;
	sm5Power(&h->now.chip, wiring->model, wiring->rBit);
	return true;
}

static void header(const struct Handheld* h, uint32_t out[2]) {
	uint32_t sum = 2166136261u;      // FNV-1a of the program, so that another game's state is refused
	for (size_t i = 0; i < sizeof(h->rom); i++) {
		sum = (sum ^ h->rom[i]) * 16777619u;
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
	n.rest = n.rest < 0 ? 0 : n.rest > LOUDNESS << REST_SHIFT ? LOUDNESS << REST_SHIFT : n.rest;
	h->now = n;
	return true;
}
