/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "glass/png.h"

#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>

enum { SIDE_MAX = 8192 };

static uint32_t big(const uint8_t* at) { return (uint32_t) at[0] << 24 | (uint32_t) at[1] << 16 | (uint32_t) at[2] << 8 | at[3]; }

// Each row begins with which of its neighbours its bytes are differences from
static bool unfilter(uint8_t* rows, size_t stride, unsigned height, size_t back) {
	for (unsigned y = 0; y < height; y++) {
		uint8_t* const row = rows + y * (stride + 1) + 1;
		const uint8_t* const above = y ? row - stride - 1 : NULL;
		uint8_t const kind = row[-1];
		if (kind > 4) {
			return false;
		}
		for (size_t x = 0; x < stride; x++) {
			int const a = x >= back ? row[x - back] : 0, b = above ? above[x] : 0, c = above && x >= back ? above[x - back] : 0;
			int const pa = abs(b - c), pb = abs(a - c), pc = abs(a + b - 2 * c);
			row[x] += (uint8_t) (kind == 1 ? a : kind == 2 ? b : kind == 3 ? (a + b) / 2 : kind == 4 ? (pa <= pb && pa <= pc ? a : pb <= pc ? b : c) : 0);
		}
	}
	return true;
}

// Sample n of a row, as 8 bits, or as it is when it is a number in the palette
static unsigned sample(const uint8_t* row, size_t n, unsigned depth, bool number) {
	if (depth >= 8) {
		return row[n * (depth / 8)];
	}
	unsigned const most = (1u << depth) - 1, value = row[n * depth / 8] >> (8 - depth - n * depth % 8) & most;
	return number ? value : value * 255 / most;
}

uint32_t* pngRead(const uint8_t* file, size_t size, int* width, int* height) {
	static const uint8_t magic[8] = { 0x89, 'P', 'N', 'G', '\r', '\n', 0x1a, '\n' };
	static const uint8_t channelsOf[7] = { 1, 0, 3, 1, 2, 0, 4 };
	if (size < 33 || memcmp(file, magic, 8) || big(file + 8) != 13 || memcmp(file + 12, "IHDR", 4)) {
		return NULL;
	}
	uint32_t const w = big(file + 16), h = big(file + 20);
	unsigned const depth = file[24], type = file[25], channels = type < 7 ? channelsOf[type] : 0;
	bool const depthGood = depth == 8 || (depth == 16 && type != 3) || ((depth == 1 || depth == 2 || depth == 4) && (type == 0 || type == 3));
	if (!w || !h || w > SIDE_MAX || h > SIDE_MAX || !channels || !depthGood || file[28]) {
		return NULL;
	}
	size_t const stride = ((size_t) w * channels * depth + 7) / 8, whole = (stride + 1) * h;
	uint8_t* const rows = malloc(whole);
	uint32_t* const dots = malloc((size_t) w * h * 4);
	const uint8_t* palette = NULL;
	const uint8_t* clear = NULL;
	size_t colors = 0, clears = 0;
	z_stream z = { 0 };
	bool good = rows && dots && inflateInit(&z) == Z_OK;
	if (good) {
		z.next_out = rows;
		z.avail_out = (uInt) whole;
		for (size_t at = 33; at + 12 <= size;) {
			size_t const length = big(file + at);
			const uint8_t* const data = file + at + 8;
			if (length > size - at - 12 || !memcmp(data - 4, "IEND", 4)) {
				break;
			}
			if (!memcmp(data - 4, "PLTE", 4)) {
				palette = data;
				colors = length / 3;
			} else if (!memcmp(data - 4, "tRNS", 4)) {
				clear = data;
				clears = length;
			} else if (!memcmp(data - 4, "IDAT", 4)) {
				z.next_in = (Bytef*) data;
				z.avail_in = (uInt) length;
				inflate(&z, Z_NO_FLUSH);
			}
			at += length + 12;
		}
		good = !z.avail_out && (type != 3 || palette) && unfilter(rows, stride, h, channels * depth < 8 ? 1 : channels * depth / 8);
		inflateEnd(&z);
	}
	for (size_t i = 0; good && i < (size_t) w * h; i++) {
		const uint8_t* const row = rows + i / w * (stride + 1) + 1;
		size_t const n = i % w * channels;
		unsigned const first = sample(row, n, depth, type == 3);
		unsigned rgb[3] = { first, first, first }, alpha = 255;
		if (type == 3) {
			for (unsigned k = 0; k < 3; k++) {
				rgb[k] = first < colors ? palette[first * 3 + k] : 0;
			}
			alpha = first < clears ? clear[first] : 255;
		} else if (channels >= 3) {
			rgb[1] = sample(row, n + 1, depth, false);
			rgb[2] = sample(row, n + 2, depth, false);
		}
		alpha = type == 4 || type == 6 ? sample(row, n + channels - 1, depth, false) : alpha;
		dots[i] = (rgb[0] * alpha + 127) / 255 << 16 | (rgb[1] * alpha + 127) / 255 << 8 | (rgb[2] * alpha + 127) / 255;
	}
	free(rows);
	if (!good) {
		free(dots);
		return NULL;
	}
	*width = (int) w;
	*height = (int) h;
	return dots;
}
