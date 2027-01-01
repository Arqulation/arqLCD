/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "glass/glass.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// (MAME's copy of NanoSVG, which keeps each shape's title, is written for C++)
#define nullptr NULL
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wall"
#pragma GCC diagnostic ignored "-Wextra"
#pragma GCC diagnostic ignored "-Wstringop-truncation"
#define NANOSVG_IMPLEMENTATION
#include "nanosvg.h"
#define NANOSVGRAST_IMPLEMENTATION
#include "nanosvgrast.h"
#pragma GCC diagnostic pop

// A row of dots that a segment covers; what each holds back of red, green and blue follows in Glass.ink
struct Run {
	uint32_t at, ink;
	uint16_t count, segment;
};

struct Glass {
	int width, height;
	struct Run* runs;
	uint32_t* ink;
	size_t runCount, runRoom, inkCount, inkRoom;
	uint8_t has[HH_LEVELS];
	uint8_t lets[HH_LEVELS];          // the segment lets light through, and its ink is that light
	uint8_t shown[HH_LEVELS];         // what each segment held back in the last picture
	uint16_t top[HH_LEVELS], bottom[HH_LEVELS];      // the rows that each segment is in, to before bottom
	uint32_t* rowRuns;                // where each row's runs begin, and after the last row, where they end
	uint8_t* rowChanged;
	bool stale, out;                  // (out: without its lamp)
	struct GlassLook look;
	uint32_t* printed;                // what the glass holds back everywhere, lit or not
	uint32_t* behind;                 // the player's own picture, or NULL
	uint32_t* plate;
	uint32_t* picture;
};

static bool grow(void** data, size_t* room, size_t need, size_t each) {
	if (need <= *room) {
		return true;
	}
	size_t const more = need + need / 2 + 1024;
	void* const bigger = realloc(*data, more * each);
	if (bigger) {
		*data = bigger;
		*room = more;
	}
	return bigger != NULL;
}

// The segment a title names, or -1
static int segmentOf(const char* title) {
	unsigned group, pin, common;
	char after;
	if (sscanf(title, " %u.%u.%u %c", &group, &pin, &common, &after) != 3 || group >= SM5_GROUPS || pin >= SM5_GROUP_PINS || common >= SM5_COMMONS) {
		return -1;
	}
	return (int) hhSegment(group, pin, common);
}

// What a dot of the drawing (not premultiplied RGBA) holds back of white light: XRGB, 0 for none
static uint32_t inkOf(const uint8_t* dot) {
	uint32_t ink = 0;
	for (int i = 0; i < 3; i++) {
		ink = ink << 8 | (uint32_t) ((255 - dot[i]) * dot[3] + 127) / 255;
	}
	return ink;
}

// What it lets through, where the glass is dark
static uint32_t lightOf(const uint8_t* dot) {
	uint32_t light = 0;
	for (int i = 0; i < 3; i++) {
		light = light << 8 | (uint32_t) (dot[i] * dot[3] + 127) / 255;
	}
	return light;
}

static bool keepRuns(struct Glass* g, int segment, const uint8_t* dots, int x0, int y0, int width, int height) {
	for (int y = 0; y < height; y++) {
		for (int x = 0; x < width;) {
			size_t const first = g->inkCount;
			int const from = x;
			for (; x < width; x++) {
				const uint8_t* const dot = dots + (y * width + x) * 4;
				uint32_t const ink = g->lets[segment] ? lightOf(dot) : inkOf(dot);
				if (!ink) {
					break;
				}
				if (!grow((void**) &g->ink, &g->inkRoom, g->inkCount + 1, sizeof(*g->ink))) {
					return false;
				}
				g->ink[g->inkCount++] = ink;
			}
			if (x == from) {
				x++;
				continue;
			}
			if (!grow((void**) &g->runs, &g->runRoom, g->runCount + 1, sizeof(*g->runs))) {
				return false;
			}
			g->runs[g->runCount++] = (struct Run) { (uint32_t) ((y0 + y) * g->width + x0 + from), (uint32_t) first, (uint16_t) (x - from), (uint16_t) segment };
		}
	}
	return true;
}

// Draws the shapes of one segment (-1: those of none) and keeps what they hold back
static bool addSegment(struct Glass* g, NSVGrasterizer* raster, NSVGimage* image, const struct GlassPlace* place, float scale, int segment, bool dark) {
	float left = 1e9f, top = 1e9f, right = -1e9f, bottom = -1e9f;
	for (NSVGshape* s = image->shapes; s; s = s->next) {
		bool const mine = segmentOf(s->title) == segment;
		// (the white sheet behind everything holds nothing back)
		s->flags = mine ? s->flags | NSVG_FLAGS_VISIBLE : s->flags & ~NSVG_FLAGS_VISIBLE;
		if (mine) {
			left = fminf(left, s->bounds[0] - s->strokeWidth);
			top = fminf(top, s->bounds[1] - s->strokeWidth);
			right = fmaxf(right, s->bounds[2] + s->strokeWidth);
			bottom = fmaxf(bottom, s->bounds[3] + s->strokeWidth);
		}
	}
	int const offX = place->x + (int) ((place->width - image->width * scale) / 2), offY = place->y + (int) ((place->height - image->height * scale) / 2);
	// (limited before they are made whole numbers, as a drawing can say anything)
	int const x0 = (int) fmaxf(floorf(left * scale) - 1, (float) (place->x - offX)), y0 = (int) fmaxf(floorf(top * scale) - 1, (float) (place->y - offY));
	int const x1 = (int) fminf(ceilf(right * scale) + 1, (float) (place->x + place->width - offX));
	int const y1 = (int) fminf(ceilf(bottom * scale) + 1, (float) (place->y + place->height - offY));
	if (x1 <= x0 || y1 <= y0) {
		return true;
	}
	int const width = x1 - x0, height = y1 - y0;
	uint8_t* const dots = calloc((size_t) width * (size_t) height, 4);
	if (!dots) {
		return false;
	}
	nsvgRasterize(raster, image, (float) -x0, (float) -y0, scale, dots, width, height, width * 4);
	bool good = true;
	if (segment >= 0) {
		g->lets[segment] = dark;
		good = keepRuns(g, segment, dots, offX + x0, offY + y0, width, height);
		g->has[segment] = 1;
	} else if (!dark) {
		for (int y = 0; y < height; y++) {
			for (int x = 0; x < width; x++) {
				g->printed[(offY + y0 + y) * g->width + offX + x0 + x] |= inkOf(dots + (y * width + x) * 4);
			}
		}
	}
	free(dots);
	return good;
}

enum { CASING = 1u << 24, DARK = 1u << 25 };      // in Glass.printed: outside every drawing, and on dark glass

// Whether most of its segments are light
static bool isDark(const NSVGimage* image) {
	int light = 0;
	for (const NSVGshape* s = image->shapes; s; s = s->next) {
		if (segmentOf(s->title) >= 0 && s->fill.type == NSVG_PAINT_COLOR) {
			unsigned const c = s->fill.color;
			light += (c & 255) + (c >> 8 & 255) + (c >> 16 & 255) > 380 ? 1 : -1;
		}
	}
	return light > 0;
}

// The runs by rows, those of a row in the order they came
static bool sortRuns(struct Glass* g) {
	size_t const rows = (size_t) g->height;
	g->rowRuns = calloc(rows + 2, sizeof(*g->rowRuns));
	g->rowChanged = calloc(rows, 1);
	struct Run* const sorted = malloc((g->runCount + 1) * sizeof(*sorted));
	if (!g->rowRuns || !g->rowChanged || !sorted) {
		free(sorted);
		return false;
	}
	for (size_t i = 0; i < g->runCount; i++) {
		const struct Run* const r = &g->runs[i];
		uint16_t const y = (uint16_t) (r->at / (uint32_t) g->width);
		g->rowRuns[y + 2]++;
		if (!g->bottom[r->segment] || y < g->top[r->segment]) {
			g->top[r->segment] = y;
		}
		if (y >= g->bottom[r->segment]) {
			g->bottom[r->segment] = (uint16_t) (y + 1);
		}
	}
	for (size_t y = 0; y < rows; y++) {
		g->rowRuns[y + 2] += g->rowRuns[y + 1];
	}
	for (size_t i = 0; i < g->runCount; i++) {
		sorted[g->rowRuns[g->runs[i].at / (uint32_t) g->width + 1]++] = g->runs[i];
	}
	free(g->runs);
	g->runs = sorted;
	return true;
}

static bool addDrawing(struct Glass* g, NSVGrasterizer* raster, const struct GlassPlace* place) {
	NSVGimage* const image = nsvgParse(place->drawing, "px", 72);
	bool good = image && image->width > 0 && image->height > 0;
	bool const dark = good && isDark(image);
	for (int y = place->y; y < place->y + place->height; y++) {
		for (int x = place->x; x < place->x + place->width; x++) {
			g->printed[y * g->width + x] = dark ? DARK : 0;
		}
	}
	uint8_t there[HH_LEVELS + 1] = { 0 };
	for (NSVGshape* s = good ? image->shapes : NULL; s; s = s->next) {
		there[segmentOf(s->title) + 1] = 1;
	}
	for (int i = 0; good && i <= HH_LEVELS; i++) {
		float const scale = fminf((float) place->width / image->width, (float) place->height / image->height);
		good = !there[i] || addSegment(g, raster, image, place, scale, i - 1, dark);
	}
	nsvgDelete(image);
	return good;
}

struct Glass* glassNew(const struct GlassPlace* places, unsigned count, int width, int height) {
	struct Glass* const g = calloc(1, sizeof(*g));
	NSVGrasterizer* const raster = nsvgCreateRasterizer();
	size_t const size = (size_t) width * (size_t) height;
	bool good = g && raster;
	if (good) {
		g->width = width;
		g->height = height;
		g->printed = malloc(size * 4);
		g->plate = calloc(size, 4);
		g->picture = calloc(size, 4);
		good = g->printed && g->plate && g->picture;
	}
	for (size_t i = 0; good && i < size; i++) {
		g->printed[i] = CASING;
	}
	for (unsigned i = 0; good && i < count; i++) {
		const struct GlassPlace* const p = &places[i];
		good = p->drawing && p->x >= 0 && p->y >= 0 && p->width > 0 && p->height > 0 && p->x + p->width <= width && p->y + p->height <= height && addDrawing(g, raster, p);
	}
	nsvgDeleteRasterizer(raster);
	good = good && sortRuns(g);
	if (!good) {
		glassFree(g);
		return NULL;
	}
	return g;
}

void glassFree(struct Glass* g) {
	if (g) {
		free(g->runs);
		free(g->ink);
		free(g->rowRuns);
		free(g->rowChanged);
		free(g->printed);
		free(g->behind);
		free(g->plate);
		free(g->picture);
		free(g);
	}
}

bool glassHas(const struct Glass* g, unsigned segment) { return segment < HH_LEVELS && g->has[segment]; }

// Light that passes what holds back hold of 255 of it, by ink in each colour
static inline uint32_t through(uint32_t light, uint32_t ink, uint32_t hold) {
	uint32_t out = 0;
	for (int i = 16; i >= 0; i -= 8) {
		uint32_t const held = ((ink >> i & 255) * hold + 127) / 255;
		out |= ((light >> i & 255) * (255 - held) + 127) / 255 << i;
	}
	return out;
}

// The same for a row of dots, and what a segment that lets its light through adds to one. They go over bytes, in 16 bits and without
// branches, which compilers turn into SIMD (NEON, SSE2); (x + 128 + (x + 128 >> 8)) >> 8 is x / 255 rounded, for every x up to 255 * 255
static inline unsigned part(unsigned x) { return (uint16_t) (x + 128 + ((x + 128) >> 8)) >> 8; }

// Four dots at a time, and then one: most runs are a few dots, for which a loop of any length takes longer to begin than to do
#define HOLD_BACK(bytes) for (unsigned i = 0; i < (bytes); i++) { \
		uint16_t const held = (uint16_t) part((uint16_t) (ink[i] * hold)); \
		light[i] = (uint8_t) part((uint16_t) (light[i] * (uint16_t) (255 - held))); \
	}
static void holdBack(uint8_t* restrict light, const uint8_t* restrict ink, unsigned dots, uint16_t hold) {
	for (; dots >= 4; dots -= 4, light += 16, ink += 16) {
		HOLD_BACK(16)
	}
	for (; dots; dots--, light += 4, ink += 4) {
		HOLD_BACK(4)
	}
}

#define ADD(bytes) for (unsigned i = 0; i < (bytes); i++) { \
		uint16_t const sum = (uint16_t) (light[i] + part((uint16_t) (ink[i] * hold[i]))); \
		light[i] = (uint8_t) (sum > 255 ? 255 : sum); \
	}
static void add(uint8_t* restrict light, const uint8_t* restrict ink, unsigned dots, const uint8_t* restrict hold) {
	for (; dots >= 4; dots -= 4, light += 16, ink += 16) {
		ADD(16)
	}
	for (; dots; dots--, light += 4, ink += 4) {
		ADD(4)
	}
}

// The mean of the dots that each one of the glass covers
bool glassBackground(struct Glass* g, const uint32_t* dots, int width, int height) {
	free(g->behind);
	g->behind = dots ? malloc((size_t) g->width * (size_t) g->height * 4) : NULL;
	for (int y = 0; g->behind && y < g->height; y++) {
		int const top = (int) ((int64_t) y * height / g->height), low = (int) ((int64_t) (y + 1) * height / g->height);
		for (int x = 0; x < g->width; x++) {
			int const left = (int) ((int64_t) x * width / g->width), right = (int) ((int64_t) (x + 1) * width / g->width);
			uint64_t red = 0, green = 0, blue = 0, n = 0;
			for (int v = top; v < (low > top ? low : top + 1); v++) {
				for (int u = left; u < (right > left ? right : left + 1); u++, n++) {
					uint32_t const dot = dots[(size_t) v * (size_t) width + (size_t) u];
					red += dot >> 16 & 255;
					green += dot >> 8 & 255;
					blue += dot & 255;
				}
			}
			g->behind[(size_t) y * (size_t) g->width + (size_t) x] = (uint32_t) (red / n << 16 | green / n << 8 | blue / n);
		}
	}
	return !dots || g->behind;
}

void glassLook(struct Glass* g, const struct GlassLook* look) {
	g->look = *look;
	for (size_t i = 0; i < (size_t) g->width * (size_t) g->height; i++) {
		g->plate[i] = g->printed[i] & CASING ? look->casing : g->printed[i] & DARK && !look->turned ? (g->behind ? g->behind[i] : look->darkPlate) :
			through(g->behind ? g->behind[i] : look->plate, g->printed[i] & 0xffffff, look->lit);
	}
	g->stale = true;
}

void glassLamp(struct Glass* g, bool lit) {
	g->stale |= g->out == lit;
	g->out = !lit;
}

const uint32_t* glassDraw(struct Glass* g, const uint16_t levels[HH_LEVELS]) {
	bool changed = false;
	for (unsigned i = 0; i < HH_LEVELS; i++) {
		// The eye sees little of a segment that is half turned: LCDs darken in an S, slow, fast, slow
		uint32_t const x = levels[i] >> 4;      // of 4095
		uint32_t const s = (uint32_t) ((uint64_t) x * x * (3 * 4095 - 2 * x) / (4095ull * 4095));
		uint8_t const hold = (uint8_t) (g->look.unlit + (g->look.lit > g->look.unlit ? (uint32_t) (g->look.lit - g->look.unlit) * s / 4095 : 0));
		if (g->has[i] && hold != g->shown[i]) {
			changed = true;
			for (int y = g->top[i]; y < g->bottom[i]; y++) {
				g->rowChanged[y] = 1;
			}
		}
		g->shown[i] = hold;
	}
	if (!g->stale && !changed) {
		return g->picture;
	}
	// Only the rows that a changed segment is in, each from the plate up
	for (int y = 0; y < g->height; y++) {
		if (!g->stale && !g->rowChanged[y]) {
			continue;
		}
		g->rowChanged[y] = 0;
		size_t const row = (size_t) y * (size_t) g->width;
		memcpy(g->picture + row, g->plate + row, (size_t) g->width * 4);
		for (uint32_t i = g->rowRuns[y]; i < g->rowRuns[y + 1]; i++) {
			const struct Run* const r = &g->runs[i];
			uint8_t* const light = (uint8_t*) (g->picture + r->at);
			const uint8_t* const ink = (const uint8_t*) (g->ink + r->ink);
			unsigned const hold = g->shown[r->segment];
			if (!g->lets[r->segment] || g->look.turned) {
				holdBack(light, ink, r->count, (uint16_t) hold);
			} else if (!g->out) {
				uint32_t dots[4];
				for (unsigned n = 0; n < 4; n++) {
					dots[n] = part((g->look.lamp >> 16 & 255) * hold) << 16 | part((g->look.lamp >> 8 & 255) * hold) << 8 | part((g->look.lamp & 255) * hold);
				}
				add(light, ink, r->count, (const uint8_t*) dots);
			}
		}
	}
	g->stale = false;
	return g->picture;
}
