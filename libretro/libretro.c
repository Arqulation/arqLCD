/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#include "libretro.h"
#include "files.h"
#include "games/games.h"
#include "glass/glass.h"
#include "glass/png.h"
#include "options.h"
#include "stickdpad.h"

#include <stdlib.h>
#include <string.h>

static retro_environment_t environ_cb;
static retro_video_refresh_t video_cb;
static retro_audio_sample_batch_t audio_batch_cb;
static retro_input_poll_t input_poll_cb;
static retro_input_state_t input_state_cb;
static retro_log_printf_t logger;

static struct Handheld handheld;
static struct Set set;
static struct Glass* glass;
static int width, height;
static bool loaded;
static char setPath[4096];

// --- The options

static struct retro_core_option_v2_definition optionDefinitions[] = {
	{ "arq_lcd_factory_switch", "Factory Test Switch", NULL,
		"Many of these games have a pair of contacts inside, never fitted with a switch, that the factory used for testing. "
		"On joins them: no misses, more points or the like, by the game.",
		NULL, "system", { { "disabled", "Off" }, { "enabled", "On" }, { NULL, NULL } }, "disabled" },
	{ "arq_lcd_resolution", "Resolution", NULL,
		"The height of the picture in dots. The shapes are drawn sharp at any size.",
		NULL, "video", { { "480", "480" }, { "720", "720" }, { "960", "960" }, { "1080", "1080" }, { "1440", "1440" }, { NULL, NULL } }, "720" },
	{ "arq_lcd_screens", "Two Screens", NULL,
		"How a handheld with two screens is shown.",
		NULL, "video", { { "real", "As on the Handheld" }, { "over_under", "Over and Under" }, { "side_by_side", "Side by Side" }, { NULL, NULL } }, "real" },
	{ "arq_lcd_rzone", "R-Zone Console", NULL,
		"HeadGear, the one worn before the eye, lights its shapes red on black. SuperScreen shows them dark on a pale LCD, or on a background picture of your own.",
		NULL, "video", { { "headgear", "HeadGear" }, { "superscreen", "SuperScreen" }, { NULL, NULL } }, "headgear" },
	{ "arq_lcd_plate", "LCD Color", NULL,
		"The color of the LCD behind the shapes.",
		NULL, "video_lcd", { { "green", "Pale Green" }, { "silver", "Silver" }, { "warm", "Warm Gray" }, { "white", "White" }, { NULL, NULL } }, "green" },
	{ "arq_lcd_background", "Background Picture", NULL,
		"Shows a picture of your own behind the shapes: arq_lcd/NAME.png in the system folder, where NAME is the game file's.",
		NULL, "video_lcd", { { "enabled", "On" }, { "disabled", "Off" }, { NULL, NULL } }, "enabled" },
	{ "arq_lcd_unlit", "Unlit Shapes", NULL,
		"How much the shapes that are off can be seen, as on a real LCD held at an angle.",
		NULL, "video_lcd", { { "0", "Off" }, { "6", "Faint" }, { "13", "Clear" }, { "26", "Strong" }, { NULL, NULL } }, "6" },
	{ "arq_lcd_lit", "Darkness", NULL,
		"How dark the shapes that are on are.",
		NULL, "video_lcd", { { "170", "Light" }, { "205", "Medium" }, { "230", "Dark" }, { "255", "Black" }, { NULL, NULL } }, "230" },
	{ "arq_lcd_audio_filter", "Audio Filter", NULL,
		"Handheld Speaker sounds thin and bright, like a small piezo buzzer, which has little below 2 kHz; it is typical of them, not measured on one of these handhelds. Soft rounds the beeps, which are harsh on large speakers. Off is the sound as the chip makes it.",
		NULL, "audio", { { "off", "Off" }, { "soft", "Soft" }, { "speaker", "Handheld Speaker" }, { NULL, NULL } }, "off" },
	{ "arq_lcd_left_stick_dpad", "Left Stick as D-Pad", NULL,
		"The left stick presses the D-pad too. Off: the game ignores the left stick.",
		NULL, "input", { { "enabled", "On" }, { "disabled", "Off" }, { NULL, NULL } }, "enabled" },
	{ "arq_lcd_dosimeter", "Radiation", NULL,
		"What the handheld's dosimeter has around it to measure, in microsieverts an hour.",
		NULL, "input_sensors", { { "0", "None" }, { "12", "0.12 (Natural)" }, { "30", "0.30" }, { "100", "1.00" }, { "500", "5.00" }, { NULL, NULL } }, "12" },
	{ "arq_lcd_keep", "Keep Time and Scores", NULL,
		"Carries on from where the game was last left, clock and high scores too, as with the battery left in. Off: each start is with a new battery, and what was kept before stays for when this is on again. Restart takes the battery out and clears them.",
		NULL, "media", { { "enabled", "On" }, { "disabled", "Off" }, { NULL, NULL } }, "enabled" },
	{ NULL, NULL, NULL, NULL, NULL, NULL, { { NULL, NULL } }, NULL },
};

static struct retro_core_option_v2_category categories[] = {
	{ "system", "System", "The handheld." },
	{ "video", "Video", "The picture's size and layout." },
	{ "video_lcd", "Video: LCD Effects", "How the LCD looks." },
	{ "audio", "Audio", "The beeps." },
	{ "input", "Input", "The buttons." },
	{ "input_sensors", "Input: Sensors", "What a handheld measures." },
	{ "media", "Media and Saves", "What is kept between runs." },
	{ NULL, NULL, NULL },
};
static struct retro_core_options_v2 options = { categories, optionDefinitions };

static bool factorySwitch, stickDpad, keep;

static void readOptions(void) {
	static const struct OptionChoice plates[] = { { "green", 0xc3ccb4 }, { "silver", 0xc4c8ca }, { "warm", 0xcdc8ba }, { "white", 0xffffff } };
	optionsRefresh(environ_cb);
	factorySwitch = optionIs(environ_cb, "arq_lcd_factory_switch", "enabled");
	stickDpad = !optionIs(environ_cb, "arq_lcd_left_stick_dpad", "disabled");
	const char* const reading = optionValue(environ_cb, "arq_lcd_dosimeter");
	handheld.microsieverts = reading ? (uint16_t) atoi(reading) : 12;
	handheld.voice = optionIs(environ_cb, "arq_lcd_audio_filter", "soft") ? HH_VOICE_SOFT :
		optionIs(environ_cb, "arq_lcd_audio_filter", "speaker") ? HH_VOICE_BUZZER : HH_VOICE_PIN;
	keep = !optionIs(environ_cb, "arq_lcd_keep", "disabled");
	const char* const unlit = optionValue(environ_cb, "arq_lcd_unlit");
	const char* const lit = optionValue(environ_cb, "arq_lcd_lit");
	bool const console = loaded && hhIsRzone(&set.game->wiring), red = console && !optionIs(environ_cb, "arq_lcd_rzone", "superscreen");
	if (glass) {
		glassLook(glass, &(struct GlassLook) {
			.plate = (uint32_t) optionChoice(environ_cb, "arq_lcd_plate", plates, 4, plates[0].number), .darkPlate = red ? 0x060203 : 0x14161a,
			.lamp = red ? 0xff2a1c : 0xffffff, .turned = console && !red, .casing = 0x3a3d40,
			.unlit = (uint8_t) (unlit ? atoi(unlit) : 6), .lit = (uint8_t) (lit ? atoi(lit) : 230),
		});
	}
}

// --- The buttons

enum { PADS = 2, MAX_BUTTONS = 64, NOWHERE = 0xff };
static uint8_t places[MAX_BUTTONS];       // where on a pad each of the game's buttons is

#define PAD(x) RETRO_DEVICE_ID_JOYPAD_##x

// Where each kind of button would go, best first; it takes the first that is free
static const uint8_t wishes[][5] = {
	[HH_UP] = { PAD(UP), NOWHERE }, [HH_DOWN] = { PAD(DOWN), NOWHERE }, [HH_LEFT] = { PAD(LEFT), NOWHERE }, [HH_RIGHT] = { PAD(RIGHT), NOWHERE },
	[HH_UP_2] = { PAD(X), NOWHERE }, [HH_DOWN_2] = { PAD(B), NOWHERE }, [HH_LEFT_2] = { PAD(Y), NOWHERE }, [HH_RIGHT_2] = { PAD(A), NOWHERE },
	[HH_BUTTON_1] = { PAD(A), PAD(B), PAD(R2), NOWHERE }, [HH_BUTTON_2] = { PAD(B), PAD(Y), PAD(L2), NOWHERE },
	[HH_BUTTON_3] = { PAD(Y), PAD(X), PAD(R2), NOWHERE }, [HH_BUTTON_4] = { PAD(X), PAD(L2), PAD(R2), NOWHERE },
	[HH_BUTTON_5] = { PAD(L2), PAD(L), NOWHERE }, [HH_BUTTON_6] = { PAD(R2), PAD(R), NOWHERE },
	[HH_BUTTON_7] = { PAD(L), PAD(L3), NOWHERE }, [HH_BUTTON_8] = { PAD(R), PAD(R3), NOWHERE },
	[HH_GAME_A] = { PAD(L), PAD(L2), NOWHERE }, [HH_GAME_B] = { PAD(R), PAD(R2), NOWHERE },
	[HH_SELECT] = { PAD(SELECT), NOWHERE }, [HH_ALARM] = { PAD(START), PAD(L2), PAD(L3), NOWHERE }, [HH_START] = { PAD(START), NOWHERE },
	[HH_POWER_ON] = { PAD(R2), PAD(L3), PAD(R3), NOWHERE },
	[HH_POWER_OFF] = { PAD(L), PAD(L2), PAD(L3), NOWHERE }, [HH_SOUND] = { PAD(R), PAD(R2), PAD(L3), NOWHERE },
	[HH_HOUR] = { PAD(L2), PAD(L), PAD(L3), NOWHERE }, [HH_MINUTE] = { PAD(R2), PAD(R), PAD(L3), NOWHERE }, [HH_RESET] = { PAD(R3), NOWHERE },
};

// Games with the digits 1 to 9 on keys of their own have a number pad on the pad: a direction of the right stick or the D-pad, or none
// for the middle, and R2 types a digit, or L2 what else a calculator has
static bool numberPad;
static const uint8_t typedBy[2][9] = {
	{ '7', '8', '9', '4', '5', '6', '1', '2', '3' },
	{ '\b', '/', 'p', '+', '\r', '*', '0', '-', '.' },
};
enum { DIRECTIONS = 1 << PAD(UP) | 1 << PAD(DOWN) | 1 << PAD(LEFT) | 1 << PAD(RIGHT) };

static bool hasNumberPad(void) {
	unsigned digits = 0;
	for (const struct GameButton* b = set.game->buttons; b->role; b++) {
		digits |= b->role == HH_KEY && b->key >= '1' && b->key <= '9' ? 1u << (b->key - '1') : 0;
	}
	return digits == 0x1ff;
}

// Takes what the number pad uses from the first player's buttons. The key comes a moment after L2 or R2: the direction may come second,
// and if it came first, the game sees it let go before the key (chips take one key at a time). Then the key stays the one it was, for
// as long as it is held or a short touch takes, and the directions are the game's again once let go
enum { WAIT = 5, TOUCH = 7, DONE = 0xff };       // (frames)

static void typeNumbers(uint32_t* held) {
	bool const digit = *held >> PAD(R2) & 1, sign = *held >> PAD(L2) & 1;
	unsigned key = handheld.now.typed & 0xff, frames = handheld.now.typed >> 8;
	if ((!frames || frames == DONE) && (digit || sign)) {
		frames = key = 0;
	} else if (!frames || (frames == DONE && !(*held & DIRECTIONS))) {
		handheld.now.typed = 0;
		return;
	}
	if (frames < WAIT && (digit || sign)) {
		unsigned const way = (*held & DIRECTIONS) | stickToDpad(input_state_cb(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_RIGHT, RETRO_DEVICE_ID_ANALOG_X),
			input_state_cb(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_RIGHT, RETRO_DEVICE_ID_ANALOG_Y));
		unsigned const column = 1 + (way >> PAD(RIGHT) & 1) - (way >> PAD(LEFT) & 1), row = 1 + (way >> PAD(DOWN) & 1) - (way >> PAD(UP) & 1);
		key = typedBy[digit ? 0 : 1][row * 3 + column];
	}
	if (frames < WAIT + TOUCH) {
		frames++;
	} else if (!digit && !sign) {
		frames = DONE;
	}
	handheld.now.typed = frames << 8 | key;
	*held &= ~(uint32_t) (DIRECTIONS | 1 << PAD(L2) | 1 << PAD(R2));
}

static bool typing(unsigned key) {
	unsigned const frames = handheld.now.typed >> 8;
	return numberPad && frames > WAIT && frames != DONE && (handheld.now.typed & 0xff) == key;
}

static void placeButtons(void) {
	static struct retro_input_descriptor d[MAX_BUTTONS + 3];
	unsigned taken[PADS] = { 0 }, n = 0, count = 0;
	numberPad = hasNumberPad();
	if (numberPad) {
		taken[0] = 1u << PAD(L2) | 1u << PAD(R2);
		d[n++] = (struct retro_input_descriptor) { 0, RETRO_DEVICE_JOYPAD, 0, PAD(R2), "Type 1-9 (Hold a Direction; None Is 5)" };
		d[n++] = (struct retro_input_descriptor) { 0, RETRO_DEVICE_JOYPAD, 0, PAD(L2), "Type 0 and Signs (Hold a Direction; None Is =)" };
	}
	for (const struct GameButton* b = set.game->buttons; b->role && count < MAX_BUTTONS; b++, count++) {
		unsigned const pad = b->player < PADS ? b->player : 0;
		places[count] = NOWHERE;
		for (unsigned i = 0; b->role < HH_KEY && i < 5 && wishes[b->role][i] != NOWHERE; i++) {
			if (!(taken[pad] >> wishes[b->role][i] & 1)) {
				places[count] = wishes[b->role][i];
				break;
			}
		}
		if (places[count] != NOWHERE) {
			taken[pad] |= 1u << places[count];
			d[n++] = (struct retro_input_descriptor) { pad, RETRO_DEVICE_JOYPAD, 0, places[count], b->name };
		}
	}
	// The keys of those with a keyboard, on what is left of the pad as far as it goes
	static const uint8_t spare[] = { PAD(A), PAD(B), PAD(X), PAD(Y), PAD(START), PAD(SELECT), PAD(L), PAD(R), PAD(UP), PAD(DOWN), PAD(LEFT), PAD(RIGHT), PAD(L2), PAD(R2), PAD(L3) };
	// (those that do something by name, such as Mode, before the digits, which a number pad has no need of here)
	count = 0;
	for (const struct GameButton* b = set.game->buttons; numberPad && b->role && count < MAX_BUTTONS; b++, count++) {
		unsigned const way = b->role != HH_KEY ? NOWHERE : !strcmp(b->name, "Left") ? PAD(LEFT) : !strcmp(b->name, "Right") ? PAD(RIGHT) : NOWHERE;
		if (way != NOWHERE) {
			places[count] = (uint8_t) way;
			d[n++] = (struct retro_input_descriptor) { 0, RETRO_DEVICE_JOYPAD, 0, way, b->name };
		}
	}
	taken[0] |= numberPad ? DIRECTIONS : 0;
	for (unsigned digits = 0; digits < (numberPad ? 1 : 2); digits++) {
		count = 0;
		for (const struct GameButton* b = set.game->buttons; b->role && count < MAX_BUTTONS; b++, count++) {
			bool const word = (b->name[0] | 32) >= 'a' && (b->name[0] | 32) <= 'z' && b->name[1];
			for (unsigned i = 0; b->role == HH_KEY && places[count] == NOWHERE && word != digits && i < sizeof(spare); i++) {
				if (!(taken[0] >> spare[i] & 1)) {
					places[count] = spare[i];
					taken[0] |= 1u << spare[i];
					d[n++] = (struct retro_input_descriptor) { 0, RETRO_DEVICE_JOYPAD, 0, spare[i], b->name };
					break;
				}
			}
		}
	}
	d[n] = (struct retro_input_descriptor) { 0 };
	environ_cb(RETRO_ENVIRONMENT_SET_INPUT_DESCRIPTORS, d);
}

// The dosimeter's option is only there for a handheld with one
static void showOptions(void) {
	struct retro_core_option_display d = { "arq_lcd_dosimeter", false };
	for (const struct GameButton* b = set.game->buttons; b->role; b++) {
		d.visible |= b->role == HH_DIAL;
	}
	environ_cb(RETRO_ENVIRONMENT_SET_CORE_OPTIONS_DISPLAY, &d);
	d = (struct retro_core_option_display) { "arq_lcd_rzone", hhIsRzone(&set.game->wiring) };
	environ_cb(RETRO_ENVIRONMENT_SET_CORE_OPTIONS_DISPLAY, &d);
}

// A key of the keyboard, or the same one of its number pad (where most keyboards have their only * and +)
static bool keyHeld(unsigned key) {
	static const struct { uint8_t key; uint16_t pad; } also[] = {
		{ '*', RETROK_KP_MULTIPLY }, { '/', RETROK_KP_DIVIDE }, { '+', RETROK_KP_PLUS }, { '-', RETROK_KP_MINUS }, { '.', RETROK_KP_PERIOD }, { '\r', RETROK_KP_ENTER },
	};
	bool held = key && input_state_cb(0, RETRO_DEVICE_KEYBOARD, 0, key);
	if (key >= '0' && key <= '9') {
		held |= input_state_cb(0, RETRO_DEVICE_KEYBOARD, 0, RETROK_KP0 + key - '0') != 0;
	}
	for (unsigned i = 0; i < sizeof(also) / sizeof(also[0]); i++) {
		held |= key == also[i].key && input_state_cb(0, RETRO_DEVICE_KEYBOARD, 0, also[i].pad);
	}
	return held;
}

static void readInput(void) {
	unsigned held[PADS] = { 0 }, n = 0;
	for (unsigned port = 0; port < PADS; port++) {
		for (unsigned id = 0; id <= PAD(R3); id++) {
			held[port] |= input_state_cb(port, RETRO_DEVICE_JOYPAD, 0, id) ? 1u << id : 0;
		}
		held[port] |= stickDpad ? stickDpadHeld(input_state_cb, port) : 0;
	}
	if (numberPad) {
		typeNumbers(&held[0]);
	}
	gameRest(set.game, &handheld.buttons);
	for (const struct GameButton* b = set.game->buttons; b->role && n < MAX_BUTTONS; b++, n++) {
		bool const pressed = b->role == HH_CHEAT ? factorySwitch
			: (places[n] != NOWHERE && (held[b->player < PADS ? b->player : 0] >> places[n] & 1)) ||
			(b->role == HH_KEY && b->key && typing((unsigned char) b->key)) || keyHeld((unsigned char) b->key);
		if (b->role == HH_DIAL) {
			handheld.buttons.rows[b->row] |= hhDosimeter(&handheld);
		} else if (pressed) {
			gamePress(b, &handheld.buttons);
		}
	}
}

// --- What is kept between runs: the chip as it was left, which the frontend keeps as the save file

static uint8_t kept[HH_STATE_SIZE];
static bool keptRead;

// (the frontend fills it in between loading the game and the first frame)
static void takeKept(void) {
	if (!keptRead) {
		keptRead = true;
		if (keep) {
			hhLoadState(&handheld, kept, sizeof(kept));
		}
	}
}

// --- The frontend

void retro_set_environment(retro_environment_t cb) {
	environ_cb = cb;
	arqVfsSetup(cb);
	optionsGive(cb, &options);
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
	info->library_version = "1.0";
	info->valid_extensions = "zip|7z";
	// (a set is known by its name, and all its files are needed)
	info->need_fullpath = true;
	info->block_extract = true;
}

void retro_get_system_av_info(struct retro_system_av_info* info) {
	memset(info, 0, sizeof(*info));
	info->geometry.base_width = info->geometry.max_width = (unsigned) width;
	info->geometry.base_height = info->geometry.max_height = (unsigned) height;
	info->geometry.aspect_ratio = height ? (float) width / (float) height : 1;
	info->timing.fps = HH_FRAMES;
	info->timing.sample_rate = HH_RATE;
}

unsigned retro_get_region(void) { return RETRO_REGION_NTSC; }

static bool glassOptions(bool started);
static void remakeGlass(void);

void retro_run(void) {
	input_poll_cb();
	bool updated = false;
	if (environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE_UPDATE, &updated) && updated) {
		if (glassOptions(false)) {
			remakeGlass();
		}
		readOptions();
	}
	takeKept();
	readInput();
	hhRunFrame(&handheld);
	if (keep) {
		hhSaveState(&handheld, kept);
	}
	// (run-ahead asks for frames that nobody sees or hears)
	int wanted = 3;
	wanted = environ_cb(RETRO_ENVIRONMENT_GET_AUDIO_VIDEO_ENABLE, &wanted) ? wanted : 3;
	int16_t stereo[HH_FRAME_SAMPLES_MAX * 2];
	for (unsigned i = 0; i < handheld.sampleCount; i++) {
		stereo[i * 2] = stereo[i * 2 + 1] = handheld.samples[i];
	}
	if (wanted & 2) {
		audio_batch_cb(stereo, handheld.sampleCount);
	}
	glassLamp(glass, !hhIsRzone(&set.game->wiring) || hhLamp(&handheld));
	video_cb(wanted & 1 ? glassDraw(glass, handheld.now.level) : NULL, (unsigned) width, (unsigned) height, (size_t) width * 4);
}

// Where the screens go in a picture as high as the option says, or as wide as 16:9 of that when they are wider
static struct Glass* makeGlass(char* const drawings[HH_SCREENS], int* fullWidth, int* fullHeight) {
	const struct Game* const g = set.game;
	const char* const wanted = optionValue(environ_cb, "arq_lcd_resolution");
	int const room = wanted && atoi(wanted) >= 240 && atoi(wanted) <= 2160 ? atoi(wanted) : 720;
	bool const beside = g->screens == 3 || optionIs(environ_cb, "arq_lcd_screens", "side_by_side") ||
		(g->shape == HH_SIDE_BY_SIDE && !optionIs(environ_cb, "arq_lcd_screens", "over_under"));
	double wide = 0, high = 0;
	for (unsigned i = 0; i < g->screens; i++) {
		double const w = g->sizes[i].width, h = g->sizes[i].height;
		wide = beside ? wide + w : w > wide ? w : wide;
		high = beside ? h > high ? h : high : high + h;
	}
	int const gap = g->screens > 1 ? room / 40 : 0, gaps = gap * (g->screens - 1);
	double const byHeight = (room - (beside ? 0 : gaps)) / high, byWidth = (room * 16 / 9 - (beside ? gaps : 0)) / wide;
	double const scale = byHeight < byWidth ? byHeight : byWidth;
	struct GlassPlace p[HH_SCREENS];
	int const width = (int) (wide * scale) + (beside ? gaps : 0), height = (int) (high * scale) + (beside ? 0 : gaps);
	*fullWidth = width;
	*fullHeight = height;
	int at = 0;
	for (unsigned i = 0; i < g->screens; i++) {
		int const w = (int) (g->sizes[i].width * scale), h = (int) (g->sizes[i].height * scale);
		p[i] = (struct GlassPlace) { drawings[i], beside ? at : (width - w) / 2, beside ? (height - h) / 2 : at, w, h };
		at += (beside ? w : h) + gap;
	}
	return glassNew(p, g->screens, width, height);
}

// The player's own picture behind the shapes: the set's, or else its parent's
static void findBackground(void) {
	const char* const names[] = { set.game->set, set.game->parent };
	for (unsigned i = 0; i < 2 && *names[i] && !optionIs(environ_cb, "arq_lcd_background", "disabled"); i++) {
		char name[64];
		snprintf(name, sizeof(name), "arq_lcd/%s.png", names[i]);
		size_t size = 0;
		uint8_t* const file = arqSystemFile(environ_cb, name, &size);
		int w, h;
		uint32_t* const dots = file ? pngRead(file, size, &w, &h) : NULL;
		bool const shown = dots && glassBackground(glass, dots, w, h);
		if (file && !shown && logger) {
			logger(RETRO_LOG_WARN, "arqLCD: %s can't be read (an interlaced picture can't)\n", name);
		}
		free(dots);
		free(file);
		if (shown) {
			return;
		}
	}
}

// Whether an option that the glass is made by has changed since this was last asked
static bool glassOptions(bool started) {
	static char before[3][16];
	static const char* const keys[3] = { "arq_lcd_resolution", "arq_lcd_screens", "arq_lcd_background" };
	bool changed = false;
	for (unsigned i = 0; i < 3; i++) {
		const char* const now = optionValue(environ_cb, keys[i]);
		changed |= strncmp(before[i], now ? now : "", sizeof(before[i]) - 1) != 0;
		snprintf(before[i], sizeof(before[i]), "%s", now ? now : "");
	}
	return changed && !started;
}

// The glass again at another size or layout, while the game goes on. Without its drawings, as when the card is out, it stays as it is
static void remakeGlass(void) {
	static struct Set again;
	char text[512];
	if (!setLoad(&again, setPath, text, sizeof(text))) {
		return;
	}
	int w, h;
	struct Glass* const other = makeGlass(again.drawings, &w, &h);
	setFree(&again);
	if (!other) {
		return;
	}
	glassFree(glass);
	glass = other;
	findBackground();
	bool const resized = w != width || h != height;
	width = w;
	height = h;
	if (resized) {
		struct retro_system_av_info info;
		retro_get_system_av_info(&info);
		environ_cb(RETRO_ENVIRONMENT_SET_SYSTEM_AV_INFO, &info);
	}
}

bool retro_load_game(const struct retro_game_info* game) {
	enum retro_pixel_format format = RETRO_PIXEL_FORMAT_XRGB8888;
	if (!game || !game->path || !environ_cb(RETRO_ENVIRONMENT_SET_PIXEL_FORMAT, &format)) {
		return false;
	}
	char text[512];
	if (!setLoad(&set, game->path, text, sizeof(text))) {
		arqLoadError(environ_cb, logger, "arqLCD", "%s", text);
		return false;
	}
	if (*text && logger) {
		logger(RETRO_LOG_WARN, "arqLCD: %s\n", text);
	}
	snprintf(setPath, sizeof(setPath), "%s", game->path);
	glass = makeGlass(set.drawings, &width, &height);
	setFree(&set);
	if (!glass) {
		arqLoadError(environ_cb, logger, "arqLCD", "its LCD drawing can't be read");
		return false;
	}
	findBackground();
	glassOptions(true);
	hhPower(&handheld, &set.game->wiring, &set.roms);
	loaded = true;
	readOptions();
	memset(kept, 0, sizeof(kept));
	keptRead = false;
	placeButtons();
	showOptions();
	return true;
}

bool retro_load_game_special(unsigned type, const struct retro_game_info* info, size_t num) {
	(void) type, (void) info, (void) num;
	return false;
}

void retro_unload_game(void) {
	glassFree(glass);
	glass = NULL;
	loaded = false;
}

// Taking the battery out and putting it back
void retro_reset(void) {
	keptRead = true;
	hhPower(&handheld, &set.game->wiring, &set.roms);
	readOptions();
}

size_t retro_serialize_size(void) { return loaded ? HH_STATE_SIZE : 0; }

bool retro_serialize(void* data, size_t size) {
	if (!loaded || size < HH_STATE_SIZE) {
		return false;
	}
	takeKept();
	hhSaveState(&handheld, data);
	return true;
}

bool retro_unserialize(const void* data, size_t size) {
	if (!loaded || !hhLoadState(&handheld, data, size)) {
		return false;
	}
	keptRead = true;
	return true;
}

void retro_cheat_reset(void) {}
void retro_cheat_set(unsigned index, bool enabled, const char* code) { (void) index, (void) enabled, (void) code; }

void* retro_get_memory_data(unsigned id) {
	return !loaded ? NULL : id == RETRO_MEMORY_SYSTEM_RAM ? (void*) handheld.now.chip.ram : id == RETRO_MEMORY_SAVE_RAM ? kept : NULL;
}

size_t retro_get_memory_size(unsigned id) {
	return !loaded ? 0 : id == RETRO_MEMORY_SYSTEM_RAM ? sizeof(handheld.now.chip.ram) : id == RETRO_MEMORY_SAVE_RAM ? sizeof(kept) : 0;
}
