/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef PNG_H
#define PNG_H

// Reads a .png of any color type and depth, interlaced ones aside, for a background picture.

#include <stddef.h>
#include <stdint.h>

// width * height XRGB dots to be freed, with what is clear in it over black; NULL if it can't be read
uint32_t* pngRead(const uint8_t* file, size_t size, int* width, int* height);

#endif
