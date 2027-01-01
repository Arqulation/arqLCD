/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "games/games.h"

#include <file/archive_file.h>
#include <lists/string_list.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>

enum { PATH = 4096 };

static void* fromArchive(const char* archive, const char* name, size_t* size) {
	char inner[PATH];
	void* data = NULL;
	int64_t length = 0;
	if (snprintf(inner, sizeof(inner), "%s#%s", archive, name) >= (int) sizeof(inner) ||
		!file_archive_compressed_read(inner, &data, NULL, &length) || length <= 0) {
		free(data);
		return NULL;
	}
	*size = (size_t) length;
	return data;
}

// The file f in an archive, by its name or else by its checksum: variants share files that each calls by its own name
static void* fileIn(const char* archive, const struct GameFile* f, size_t* size) {
	void* data = fromArchive(archive, f->name, size);
	if (data && crc32(0, data, (uInt) *size) == f->crc) {
		return data;
	}
	struct string_list* const list = file_archive_get_file_list(archive, NULL);
	void* same = NULL;
	for (size_t i = 0; list && !same && i < list->size; i++) {
		char inner[PATH];
		if (snprintf(inner, sizeof(inner), "%s#%s", archive, list->elems[i].data) < (int) sizeof(inner) && file_archive_get_file_crc32(inner) == f->crc) {
			same = fromArchive(archive, list->elems[i].data, size);
		}
	}
	string_list_free(list);
	if (same) {
		free(data);
		return same;
	}
	return data;
}

static bool readable(const char* path) {
	FILE* const f = fopen(path, "rb");
	if (f) {
		fclose(f);
	}
	return f != NULL;
}

// The file in the set's archive, or in its parent's beside it
static void* find(const char* path, const struct Game* game, const struct GameFile* f, size_t* size) {
	void* const own = fileIn(path, f, size);
	if (own || !*game->parent) {
		return own;
	}
	static const char* const kinds[] = { "zip", "7z" };
	const char* const slash = strrchr(path, '/');
	for (unsigned i = 0; i < 2; i++) {
		char beside[PATH];
		if (snprintf(beside, sizeof(beside), "%.*s%s.%s", slash ? (int) (slash - path) + 1 : 0, path, game->parent, kinds[i]) < (int) sizeof(beside) &&
			readable(beside)) {
			return fileIn(beside, f, size);
		}
	}
	return NULL;
}

bool setLoad(struct Set* set, const char* path, char* text, size_t size) {
	memset(set, 0, sizeof(*set));
	*text = 0;
	const char* const slash = strrchr(path, '/');
	char name[64];
	snprintf(name, sizeof(name), "%s", slash ? slash + 1 : path);
	char* const dot = strrchr(name, '.');
	if (dot) {
		*dot = 0;
	}
	set->game = gameNamed(name);
	if (!set->game) {
		snprintf(text, size, "%s isn't the name of a set it knows (sets are MAME's, and keep MAME's names)", name);
		return false;
	}
	if (!set->game->screens) {
		snprintf(text, size, "%s has no LCD drawing, and can't be shown", name);
		return false;
	}
	for (const struct GameFile* f = set->game->files; f->kind; f++) {
		size_t length = 0;
		uint8_t* const data = find(path, set->game, f, &length);
		if (!data) {
			bool const parent = *set->game->parent != 0;
			snprintf(text, size, "%s is missing%s%s%s", f->name, parent ? ": it may be in " : "", set->game->parent, parent ? ".zip, which belongs beside this one" : "");
			setFree(set);
			return false;
		}
		if (crc32(0, data, (uInt) length) != f->crc) {
			snprintf(text, size, "%s isn't the file MAME lists, so the game may not run right", f->name);
		}
		if (f->kind >= HH_DRAWING_1) {
			char* const drawing = realloc(data, length + 1);
			if (!drawing) {
				free(data);
				setFree(set);
				snprintf(text, size, "out of memory");
				return false;
			}
			drawing[length] = 0;
			set->drawings[f->kind - HH_DRAWING_1] = drawing;
			continue;
		}
		size_t const room = f->kind == HH_PROGRAM ? sizeof(set->roms.program) : sizeof(set->roms.melody);
		memcpy(f->kind == HH_PROGRAM ? set->roms.program : set->roms.melody, data, length < room ? length : room);
		free(data);
	}
	return true;
}

void setFree(struct Set* set) {
	for (unsigned i = 0; i < HH_SCREENS; i++) {
		free(set->drawings[i]);
		set->drawings[i] = NULL;
	}
}
