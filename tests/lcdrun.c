/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// lcdrun core.so set.zip [-n frames] [-p prefix] [-e every] [-s] [-a ahead] [-w] [-t frame] [-r sound.raw] [-o key=value] [-k frame:button[:frames]]...
// Plays a set through the libretro core. -p writes pictures (.ppm), one every -e frames and the last; -s goes back 20 frames by a state
// once a second and checks the same comes again; -a shows each
// picture that many frames early, as run-ahead does, and -w rewinds 30 frames one at a time every second: the line is the same with either
// as without. -r writes the sound, raw. -t changes the size and layout at a frame. -k presses a button (or stickup and so on: the right stick) (as libretro names it: a, b, up, start, l...).
// Ends with a line: the set, how many pictures differed from the one before, how many segments moved, and hashes of it all.

#include "libretro.h"

#include <dlfcn.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { MAX_KEYS = 200, MAX_OPTIONS = 20, STICK = 100 };
static struct { int from, to; unsigned id; } keys[MAX_KEYS];
static const char* optionsSet[MAX_OPTIONS];
static int keyCount, optionCount, frame;
static const uint32_t* picture;
static unsigned width, height;
static uint64_t sound;
static long loud;
static FILE* heard;                              // -r: the sound, raw: 16-bit stereo at 32768 Hz
static bool hidden, turned;                      // (run-ahead's frames; -t: options changed on the way)
static int updates;

static void say(enum retro_log_level level, const char* format, ...) {
	va_list args;
	va_start(args, format);
	vfprintf(stderr, format, args);
	va_end(args);
	(void) level;
}

static bool environment(unsigned command, void* data) {
	switch (command) {
	case RETRO_ENVIRONMENT_SET_PIXEL_FORMAT: return true;
	case RETRO_ENVIRONMENT_GET_SYSTEM_DIRECTORY: *(const char**) data = "."; return true;
	case RETRO_ENVIRONMENT_GET_LOG_INTERFACE: ((struct retro_log_callback*) data)->log = say; return true;
	case RETRO_ENVIRONMENT_GET_AUDIO_VIDEO_ENABLE: *(int*) data = hidden ? 0 : 3; return true;
	case RETRO_ENVIRONMENT_SET_SYSTEM_AV_INFO: printf("resized to %ux%u\n", ((struct retro_system_av_info*) data)->geometry.base_width,
		((struct retro_system_av_info*) data)->geometry.base_height); return true;
	case RETRO_ENVIRONMENT_GET_VARIABLE_UPDATE: *(bool*) data = updates > 0; updates = 0; return true;
	case RETRO_ENVIRONMENT_GET_VARIABLE: {
		struct retro_variable* const v = data;
		v->value = NULL;
		for (int i = 0; i < optionCount; i++) {
			size_t const n = strlen(v->key);
			if (!strncmp(optionsSet[i], v->key, n) && optionsSet[i][n] == '=') {
				v->value = optionsSet[i] + n + 1;
			}
		}
		if (turned && !strcmp(v->key, "arq_lcd_resolution")) {
			v->value = "960";
		} else if (turned && !strcmp(v->key, "arq_lcd_screens")) {
			v->value = "side_by_side";
		}
		return v->value != NULL;
	}
	}
	return false;
}

static uint64_t hash(uint64_t h, const void* data, size_t size) {
	for (size_t i = 0; i + 4 <= size; i += 4) {      // (everything hashed here is in fours)
		uint32_t word;
		memcpy(&word, (const uint8_t*) data + i, 4);
		h = (h ^ word) * 1099511628211u;
	}
	return h;
}

static void video(const void* data, unsigned w, unsigned h, size_t pitch) { picture = data ? data : picture; width = w; height = h; (void) pitch; }
static void sample(int16_t l, int16_t r) { (void) l, (void) r; }
static size_t batch(const int16_t* data, size_t frames) {
	sound = hash(sound, data, frames * 4);
	if (heard) {
		fwrite(data, 4, frames, heard);
	}
	for (size_t i = 1; i < frames; i++) {
		loud += abs(data[i * 2] - data[i * 2 - 2]) > 3000;
	}
	return frames;
}
static void poll(void) {}
static int16_t state(unsigned port, unsigned device, unsigned index, unsigned id) {
	for (int i = 0; device == RETRO_DEVICE_ANALOG && index == RETRO_DEVICE_INDEX_ANALOG_RIGHT && !port && i < keyCount; i++) {
		unsigned const way = keys[i].id - STICK;       // (up, down, left, right)
		if (keys[i].id >= STICK && way / 2 == (id == RETRO_DEVICE_ID_ANALOG_Y ? 0 : 1) && frame >= keys[i].from && frame < keys[i].to) {
			return way & 1 ? 0x6000 : -0x6000;
		}
	}
	for (int i = 0; device == RETRO_DEVICE_JOYPAD && !port && i < keyCount; i++) {
		if (keys[i].id == id && frame >= keys[i].from && frame < keys[i].to) {
			return 1;
		}
	}
	return 0;
}

static void write(const char* prefix) {
	char name[4096];
	snprintf(name, sizeof(name), "%s-%05d.ppm", prefix, frame);
	FILE* const f = fopen(name, "wb");
	if (!f) {
		return;
	}
	fprintf(f, "P6\n%u %u\n255\n", width, height);
	for (size_t i = 0; i < (size_t) width * height; i++) {
		fputc(picture[i] >> 16 & 255, f);
		fputc(picture[i] >> 8 & 255, f);
		fputc(picture[i] & 255, f);
	}
	fclose(f);
}

int main(int argc, char** argv) {
	static const char* const names[] = { "b", "y", "select", "start", "up", "down", "left", "right", "a", "x", "l", "r", "l2", "r2", "l3", "r3" };
	int frames = 600, every = 0;
	const char* prefix = NULL;
	bool states = false, rewinds = false;
	int ahead = 0, turn = -1;
	if (argc < 3) {
		return 2;
	}
	for (int i = 3; i < argc; i++) {
		if (!strcmp(argv[i], "-s")) {
			states = true;
		} else if (!strcmp(argv[i], "-w")) {
			rewinds = true;
		} else if (i + 1 < argc && argv[i][0] == '-') {
			const char* const v = argv[++i];
			char name[16];
			int from, length = 6;
			switch (argv[i - 1][1]) {
			case 't': turn = atoi(v); break;
			case 'r': heard = fopen(v, "wb"); break;
			case 'a': ahead = atoi(v); break;
			case 'n': frames = atoi(v); break;
			case 'e': every = atoi(v); break;
			case 'p': prefix = v; break;
			case 'o': optionsSet[optionCount < MAX_OPTIONS ? optionCount++ : 0] = v; break;
			case 'k':
				if (sscanf(v, "%d:%15[a-z0-9]:%d", &from, name, &length) >= 2 && keyCount < MAX_KEYS) {
					if (!strncmp(name, "stick", 5)) {
						static const char* const ways[] = { "up", "down", "left", "right" };
						for (unsigned way = 0; way < 4; way++) {
							if (!strcmp(ways[way], name + 5)) {
								keys[keyCount].from = from;
								keys[keyCount].to = from + length;
								keys[keyCount++].id = STICK + way;
							}
						}
					}
					for (unsigned id = 0; id < 16; id++) {
						if (!strcmp(names[id], name)) {
							keys[keyCount].from = from;
							keys[keyCount].to = from + length;
							keys[keyCount++].id = id;
						}
					}
				}
			}
		}
	}
	void* const core = dlopen(argv[1], RTLD_NOW);
	if (!core) {
		fprintf(stderr, "%s\n", dlerror());
		return 2;
	}
#define CALL(name, type) ((type) dlsym(core, name))
	CALL("retro_set_environment", void (*)(retro_environment_t))(environment);
	CALL("retro_init", void (*)(void))();
	CALL("retro_set_video_refresh", void (*)(retro_video_refresh_t))(video);
	CALL("retro_set_audio_sample", void (*)(retro_audio_sample_t))(sample);
	CALL("retro_set_audio_sample_batch", void (*)(retro_audio_sample_batch_t))(batch);
	CALL("retro_set_input_poll", void (*)(retro_input_poll_t))(poll);
	CALL("retro_set_input_state", void (*)(retro_input_state_t))(state);
	void (*const run)(void) = CALL("retro_run", void (*)(void));
	size_t const size = (CALL("retro_serialize_size", size_t (*)(void)))();
	struct retro_game_info const game = { argv[2], NULL, 0, NULL };
	if (!CALL("retro_load_game", bool (*)(const struct retro_game_info*))(&game)) {
		printf("%s: NOT LOADED\n", argv[2]);
		return 1;
	}
	(void) size;
	size_t const stateSize = (CALL("retro_serialize_size", size_t (*)(void)))();
	void* const saved = malloc(stateSize);
	void* const end = malloc(stateSize);
	void* const again = malloc(stateSize);
	bool (*const save)(void*, size_t) = CALL("retro_serialize", bool (*)(void*, size_t));
	bool (*const load)(const void*, size_t) = CALL("retro_unserialize", bool (*)(const void*, size_t));
	enum { BACK = 30 };
	uint8_t* const past = malloc(stateSize * BACK);
	uint64_t pictures = 14695981039346656037u, last = 0;
	int changes = 0, bad = 0;
	sound = pictures;
	for (frame = 0; frame < frames; frame++) {
		if (frame == turn) {
			turned = true;
			updates = 1;
		}
		if (states && frame % 60 == 30 && frame + 20 < frames) {
			int const here = frame;
			uint64_t const before = sound;
			long const loudBefore = loud;
			save(saved, stateSize);
			for (; frame < here + 20; frame++) {
				run();
			}
			save(end, stateSize);
			uint64_t const first = sound, firstPicture = hash(1, picture, (size_t) width * height * 4);
			bad += !load(saved, stateSize);
			sound = before;
			loud = loudBefore;
			for (frame = here; frame < here + 20; frame++) {
				run();
			}
			save(again, stateSize);
			bad += sound != first || firstPicture != hash(1, picture, (size_t) width * height * 4) || memcmp(end, again, stateSize);
			load(saved, stateSize);
			sound = before;
			loud = loudBefore;
			frame = here;
		}
		if (rewinds) {
			save(past + (size_t) (frame % BACK) * stateSize, stateSize);
			if (frame % 60 == 59) {
				uint64_t const before = sound;
				long const loudBefore = loud;
				int const here = frame;
				save(saved, stateSize);
				for (frame = here; frame > here - BACK; frame--) {
					bad += !load(past + (size_t) (frame % BACK) * stateSize, stateSize);
					run();
				}
				bad += !load(saved, stateSize);
				sound = before;
				loud = loudBefore;
				frame = here;
			}
		}
		run();
		uint64_t const now = hash(14695981039346656037u, picture, (size_t) width * height * 4);
		changes += now != last;
		last = now;
		pictures = hash(pictures, &now, sizeof(now));
		if (prefix && ((every && frame % every == 0) || frame + 1 == frames)) {
			write(prefix);
		}
		if (ahead) {
			uint64_t const before = sound;
			long const loudBefore = loud;
			int const here = frame;
			save(saved, stateSize);
			hidden = true;
			for (frame++; frame <= here + ahead; frame++) {
				run();
			}
			hidden = false;
			bad += !load(saved, stateSize);
			sound = before;
			loud = loudBefore;
			frame = here;
		}
	}
	const char* const slash = strrchr(argv[2], '/');
	printf("%s %ux%u pictures %d sound %ld hash %016llx %016llx%s\n", slash ? slash + 1 : argv[2], width, height, changes, loud,
		(unsigned long long) pictures, (unsigned long long) sound, !states ? "" : bad ? " STATES DIFFER" : " states good");
	CALL("retro_unload_game", void (*)(void))();
	free(past);
	free(saved);
	free(end);
	free(again);
	return bad != 0;
}
