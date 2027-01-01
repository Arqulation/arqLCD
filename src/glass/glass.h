/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef GLASS_H
#define GLASS_H

// The picture: a light plate behind segments that hold back its light, each as far as it is dark. The tabletop games' glass is the other
// way round, dark with segments that let light through: their drawings have light shapes, and are shown so.

#include <stdbool.h>
#include <stdint.h>

#include "handheld/handheld.h"

struct GlassPlace {                   // where a drawing goes
	char* drawing;                    // an .svg as text, whose shapes are named group.pin.common; it is changed in reading
	int x, y, width, height;
};
struct GlassLook {
	uint32_t plate;                   // XRGB: the LCD's own colour
	uint32_t darkPlate;               // and of the kind that is dark
	uint32_t casing;                  // between two screens
	uint32_t lamp;                    // the colour of the light that dark glass lets through
	bool turned;                      // dark glass shown the other way round, its light shapes dark on the plate (another polarizer)
	uint8_t unlit, lit;               // how much light a segment that is off and one that is on hold back (or let through), of 255
};

struct Glass;
// NULL without memory, or if a drawing can't be read
struct Glass* glassNew(const struct GlassPlace* places, unsigned count, int width, int height);
void glassFree(struct Glass* glass);
// A picture to lie behind the shapes in place of the plate's colour, width * height XRGB, stretched over all of the glass; NULL for none.
// False without memory. glassLook shows it.
bool glassBackground(struct Glass* glass, const uint32_t* dots, int width, int height);
void glassLook(struct Glass* glass, const struct GlassLook* look);
// The picture, width * height XRGB, for how dark each segment is
const uint32_t* glassDraw(struct Glass* glass, const uint16_t levels[HH_LEVELS]);
// Whether the lamp behind dark glass is lit: it is until this says it isn't
void glassLamp(struct Glass* glass, bool lit);
// Whether the drawings have a shape for a segment
bool glassHas(const struct Glass* glass, unsigned segment);

#endif
