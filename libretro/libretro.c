/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "libretro.h"
#include "files.h"
#include "handheld/handheld.h"

#include <string.h>

// The skeleton: everything a frontend asks for, around a handheld. Which handheld a set is, and its drawing, come with the
// list of games (docs/ROADMAP.md); until then no set is known, and loading says so.

enum { WIDTH = 640, HEIGHT = 480 };

static retro_environment_t environ_cb;
static retro_video_refresh_t video_cb;
static retro_audio_sample_batch_t audio_batch_cb;
static retro_input_poll_t input_poll_cb;
static retro_input_state_t input_state_cb;
static retro_log_printf_t logger;

static struct Handheld handheld;
static bool loaded;
static uint32_t picture[WIDTH * HEIGHT];

void retro_set_environment(retro_environment_t cb) {
	environ_cb = cb;
	arqVfsSetup(cb);
	struct retro_log_callback log;
	logger = cb(RETRO_ENVIRONMENT_GET_LOG_INTERFACE, &log) ? log.log : NULL;
}

void retro_set_video_refresh(retro_video_refresh_t cb) { video_cb = cb; }
void retro_set_audio_sample(retro_audio_sample_t cb) { (void) cb; }
void retro_set_audio_sample_batch(retro_audio_sample_batch_t cb) { audio_batch_cb = cb; }
void retro_set_input_poll(retro_input_poll_t cb) { input_poll_cb = cb; }
void retro_set_input_state(retro_input_state_t cb) { input_state_cb = cb; }
void retro_init(void) {}
void retro_deinit(void) {}
unsigned retro_api_version(void) { return RETRO_API_VERSION; }
void retro_set_controller_port_device(unsigned port, unsigned device) { (void) port, (void) device; }

void retro_get_system_info(struct retro_system_info* info) {
	memset(info, 0, sizeof(*info));
	info->library_name = "arqLCD";
	info->library_version = "0.1";
	info->valid_extensions = "zip";
	// (a set is known by its name, and all its files are needed)
	info->need_fullpath = true;
	info->block_extract = true;
}

void retro_get_system_av_info(struct retro_system_av_info* info) {
	memset(info, 0, sizeof(*info));
	info->geometry.base_width = info->geometry.max_width = WIDTH;
	info->geometry.base_height = info->geometry.max_height = HEIGHT;
	info->geometry.aspect_ratio = (float) WIDTH / HEIGHT;
	info->timing.fps = HH_FRAMES;
	info->timing.sample_rate = HH_RATE;
}

unsigned retro_get_region(void) { return RETRO_REGION_NTSC; }

void retro_run(void) {
	input_poll_cb();
	hhRunFrame(&handheld);
	int16_t stereo[HH_FRAME_SAMPLES_MAX * 2];
	for (unsigned i = 0; i < handheld.sampleCount; i++) {
		stereo[i * 2] = stereo[i * 2 + 1] = handheld.samples[i];
	}
	audio_batch_cb(stereo, handheld.sampleCount);
	video_cb(picture, WIDTH, HEIGHT, WIDTH * sizeof(*picture));
}

bool retro_load_game(const struct retro_game_info* game) {
	enum retro_pixel_format format = RETRO_PIXEL_FORMAT_XRGB8888;
	if (!game || !game->path || !environ_cb(RETRO_ENVIRONMENT_SET_PIXEL_FORMAT, &format)) {
		return false;
	}
	arqLoadError(environ_cb, logger, "arqLCD", "this set isn't in the list of games yet");
	return false;
}

bool retro_load_game_special(unsigned type, const struct retro_game_info* info, size_t num) {
	(void) type, (void) info, (void) num;
	return false;
}

void retro_unload_game(void) { loaded = false; }

// Taking the battery out and putting it back
void retro_reset(void) {
	struct Wiring const wiring = handheld.wiring;
	uint8_t rom[SM5_ROM_MAX];
	memcpy(rom, handheld.rom, sizeof(rom));
	hhPower(&handheld, &wiring, rom, sizeof(rom));
}

size_t retro_serialize_size(void) { return loaded ? HH_STATE_SIZE : 0; }

bool retro_serialize(void* data, size_t size) {
	if (!loaded || size < HH_STATE_SIZE) {
		return false;
	}
	hhSaveState(&handheld, data);
	return true;
}

bool retro_unserialize(const void* data, size_t size) { return loaded && hhLoadState(&handheld, data, size); }

void retro_cheat_reset(void) {}
void retro_cheat_set(unsigned index, bool enabled, const char* code) { (void) index, (void) enabled, (void) code; }
void* retro_get_memory_data(unsigned id) { return loaded && id == RETRO_MEMORY_SYSTEM_RAM ? handheld.now.chip.ram : NULL; }
size_t retro_get_memory_size(unsigned id) { return loaded && id == RETRO_MEMORY_SYSTEM_RAM ? sizeof(handheld.now.chip.ram) : 0; }
