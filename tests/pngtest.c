/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// pngtest picture.png...: prints each one's size and the checksum of its dots, then reads it damaged 300 times over, which may fail but
// must not read or write where it shouldn't (build it with the sanitizers).

#include "glass/png.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>

int main(int argc, char** argv) {
	for (int a = 1; a < argc; a++) {
		FILE* const f = fopen(argv[a], "rb");
		static uint8_t file[1 << 20];
		size_t const size = f ? fread(file, 1, sizeof(file), f) : 0;
		if (f) {
			fclose(f);
		}
		int w = 0, h = 0;
		uint32_t* const dots = pngRead(file, size, &w, &h);
		printf("%s %d %d %08lx\n", argv[a], w, h, dots ? crc32(0, (const Bytef*) dots, (uInt) (w * h * 4)) : 0ul);
		free(dots);
		uint32_t dice = 1;
		for (int i = 0; i < 300 && size; i++) {
			uint8_t* const bad = malloc(size);
			memcpy(bad, file, size);
			for (int k = 0; k < 3; k++) {
				dice = dice * 1664525u + 1013904223u;
				bad[(dice >> 8) % (k ? size : size < 64 ? size : 64)] = (uint8_t) (dice >> 24);
			}
			free(pngRead(bad, i % 3 ? size : (dice >> 8) % size, &w, &h));
			free(bad);
		}
	}
	return 0;
}
