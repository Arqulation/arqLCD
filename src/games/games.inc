// Made by tools/games.py from MAME 0.289's hh_sm510.cpp and rzone.cpp (BSD-3-Clause, copyright hap and Henrik Algestam, with
// thanks to Sean Riddle, Igor, Lee Robson and Milan Galcik): the list of its games, not its code. Change the tool, not this file.

static const struct GameButton buttons_gnw_ball[] = {
	{ 0, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 0, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 0, 0x08, HH_CHEAT, 0, 0, 0, "Invincibility" },
	{ HH_BA, 0x01, HH_RIGHT, 1, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 1, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_ball[] = {
	{ HH_PROGRAM, "ac-01", 1856, 0xac94e6e4 },
	{ HH_DRAWING_1, "gnw_ball.svg", 71748, 0x7c116eaf },
	{ 0 },
};

static const struct GameButton buttons_gnw_flagman[] = {
	{ 1, 0x01, HH_UP, 0, 0, 0, "1" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "2" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "3" },
	{ 1, 0x08, HH_DOWN_2, 0, 0, 0, "4" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_flagman[] = {
	{ HH_PROGRAM, "fl-02", 1856, 0xcc7a99e4 },
	{ HH_DRAWING_1, "gnw_flagman.svg", 56163, 0x3aa97c65 },
	{ 0 },
};

static const struct GameButton buttons_gnw_vermin[] = {
	{ 0, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 0, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 0, 0x08, HH_CHEAT, 0, 0, 0, "Infinite Lives" },
	{ HH_BA, 0x01, HH_RIGHT, 1, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 1, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_vermin[] = {
	{ HH_PROGRAM, "mt-03", 1856, 0xf8493177 },
	{ HH_DRAWING_1, "gnw_vermin.svg", 105603, 0x1bd59ef4 },
	{ 0 },
};

static const struct GameButton buttons_gnw_fires[] = {
	{ 0, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 0, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 0, 0x08, HH_CHEAT, 0, 0, 0, "Invincibility" },
	{ HH_BA, 0x01, HH_RIGHT, 1, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 1, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_fires[] = {
	{ HH_PROGRAM, "rc-04", 1856, 0x154ef27d },
	{ HH_DRAWING_1, "gnw_fires.svg", 102678, 0x4f61f2f8 },
	{ 0 },
};

static const struct GameButton buttons_gnw_judge[] = {
	{ 1, 0x01, HH_DOWN_2, 0, 0, 0, "Dodge" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Hit" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Dodge" },
	{ 1, 0x08, HH_UP, 0, 0, 0, "Hit" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Increase Computer's Operation Time" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_judge[] = {
	{ HH_PROGRAM, "ip-15", 1856, 0xf6ed6f62 },
	{ HH_DRAWING_1, "gnw_judge.svg", 105108, 0x7760e82e },
	{ 0 },
};

static const struct GameFile files_gnw_judgeo[] = {
	{ HH_PROGRAM, "ip-05", 1856, 0x1b28a834 },
	{ HH_DRAWING_1, "gnw_judge.svg", 105108, 0x7760e82e },
	{ 0 },
};

static const struct GameButton buttons_gnw_manholeg[] = {
	{ 1, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_UP, 0, 0, 0, "Up" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_manholeg[] = {
	{ HH_PROGRAM, "mh-06", 1856, 0xae52c425 },
	{ HH_DRAWING_1, "gnw_manholeg.svg", 125607, 0x4b281ff2 },
	{ 0 },
};

static const struct GameButton buttons_gnw_helmet[] = {
	{ 1, 0x01, HH_CHEAT, 0, 0, 0, "Invincibility" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_RIGHT, 1, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 1, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_helmet[] = {
	{ HH_PROGRAM, "cn-17", 1856, 0x6d251e2e },
	{ HH_DRAWING_1, "gnw_helmet.svg", 109404, 0x0dce1694 },
	{ 0 },
};

static const struct GameFile files_gnw_helmeto[] = {
	{ HH_PROGRAM, "cn-07", 1856, 0x30c8bc90 },
	{ HH_DRAWING_1, "gnw_helmet.svg", 109404, 0x0dce1694 },
	{ 0 },
};

static const struct GameButton buttons_gnw_lion[] = {
	{ 0, 0x01, HH_CHEAT, 0, 0, 0, "Increase Speed" },
	{ 1, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_UP, 0, 0, 0, "Up" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_lion[] = {
	{ HH_PROGRAM, "ln-08", 1856, 0x9677681d },
	{ HH_DRAWING_1, "gnw_lion.svg", 155863, 0xb5a5a4dc },
	{ 0 },
};

static const struct GameButton buttons_gnw_pchute[] = {
	{ 1, 0x01, HH_CHEAT, 0, 0, 0, "Infinite Lives" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_pchute[] = {
	{ HH_PROGRAM, "pr-21", 1856, 0x392b545e },
	{ HH_DRAWING_1, "gnw_pchute.svg", 169640, 0xf30a0b31 },
	{ 0 },
};

static const struct GameButton buttons_gnw_octopus[] = {
	{ 0, 0x01, HH_CHEAT, 0, 0, 0, "Invincibility" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_octopus[] = {
	{ HH_PROGRAM, "oc-22", 1856, 0xbd27781d },
	{ HH_DRAWING_1, "gnw_octopus.svg", 119827, 0xefbdaa65 },
	{ 0 },
};

static const struct GameButton buttons_gnw_popeye[] = {
	{ 0, 0x01, HH_CHEAT, 0, 0, 0, "Infinite Lives" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_popeye[] = {
	{ HH_PROGRAM, "pp-23", 1856, 0x49987769 },
	{ HH_DRAWING_1, "gnw_popeye.svg", 218587, 0x4740bcd5 },
	{ 0 },
};

static const struct GameButton buttons_gnw_chef[] = {
	{ 1, 0x04, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_chef[] = {
	{ HH_PROGRAM, "fp-24", 1856, 0x2806ab39 },
	{ HH_DRAWING_1, "gnw_chef.svg", 199518, 0xecc18d28 },
	{ 0 },
};

static const struct GameButton buttons_gnw_mmouse[] = {
	{ 1, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_UP, 0, 0, 0, "Up" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mmouse[] = {
	{ HH_PROGRAM, "mc-25", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "gnw_mmouse.svg", 181706, 0x60cdc76a },
	{ 0 },
};

static const struct GameFile files_gnw_egg[] = {
	{ HH_PROGRAM, "mc-25", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "gnw_egg.svg", 193119, 0x1e469fe5 },
	{ 0 },
};

static const struct GameButton buttons_gnw_fire[] = {
	{ 0, 0x01, HH_CHEAT, 0, 0, 0, "Infinite Lives" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_fire[] = {
	{ HH_PROGRAM, "fr-27", 1856, 0xf4c53ef0 },
	{ HH_DRAWING_1, "gnw_fire.svg", 163920, 0xbe8a9f05 },
	{ 0 },
};

static const struct GameButton buttons_gnw_tbridge[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_tbridge[] = {
	{ HH_PROGRAM, "tl-28", 4096, 0x284e7224 },
	{ HH_DRAWING_1, "gnw_tbridge.svg", 242944, 0xbf66cb38 },
	{ 0 },
};

static const struct GameButton buttons_gnw_fireatk[] = {
	{ 0, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 0, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_fireatk[] = {
	{ HH_PROGRAM, "id-29", 4096, 0x5f6e8042 },
	{ HH_DRAWING_1, "gnw_fireatk.svg", 267914, 0xf9eea340 },
	{ 0 },
};

static const struct GameButton buttons_gnw_stennis[] = {
	{ 0, 0x01, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x08, HH_BUTTON_1, 0, 0, 0, "Hit" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_stennis[] = {
	{ HH_PROGRAM, "sp-30", 4096, 0xba1d9504 },
	{ HH_DRAWING_1, "gnw_stennis.svg", 228125, 0x1134ef9a },
	{ 0 },
};

static const struct GameButton buttons_gnw_opanic[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_opanic[] = {
	{ HH_PROGRAM, "op-51", 4096, 0x31c288c9 },
	{ HH_DRAWING_1, "gnw_opanic_top.svg", 79771, 0x0e1e6485 },
	{ HH_DRAWING_2, "gnw_opanic_bottom.svg", 112962, 0xae4f4f1f },
	{ 0 },
};

static const struct GameButton buttons_gnw_dkong[] = {
	{ 0, 0x08, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_dkong[] = {
	{ HH_PROGRAM, "dk-52", 4096, 0x5180cbf8 },
	{ HH_DRAWING_1, "gnw_dkong_top.svg", 176843, 0x16c16b84 },
	{ HH_DRAWING_2, "gnw_dkong_bottom.svg", 145516, 0x2b711e9d },
	{ 0 },
};

static const struct GameButton buttons_gnw_mickdon[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mickdon[] = {
	{ HH_PROGRAM, "dm-53_565", 4096, 0xe21fc0f5 },
	{ HH_DRAWING_1, "gnw_mickdon_top.svg", 126477, 0x11e02fce },
	{ HH_DRAWING_2, "gnw_mickdon_bottom.svg", 122915, 0xb8cf63c2 },
	{ 0 },
};

static const struct GameButton buttons_gnw_ghouse[] = {
	{ 0, 0x08, HH_BUTTON_1, 0, 0, 0, "Spray" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ 0 },
};

static const struct GameFile files_gnw_ghouse[] = {
	{ HH_PROGRAM, "gh-54", 4096, 0x4df12b4d },
	{ HH_DRAWING_1, "gnw_ghouse_top.svg", 159258, 0x308c9c86 },
	{ HH_DRAWING_2, "gnw_ghouse_bottom.svg", 149922, 0xc07c6bb8 },
	{ 0 },
};

static const struct GameButton buttons_gnw_dkong2[] = {
	{ 0, 0x08, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ 0 },
};

static const struct GameFile files_gnw_dkong2[] = {
	{ HH_PROGRAM, "jr-55_560", 4096, 0x46aed0ae },
	{ HH_DRAWING_1, "gnw_dkong2_top.svg", 267462, 0x41bb5414 },
	{ HH_DRAWING_2, "gnw_dkong2_bottom.svg", 390601, 0x3f85bb01 },
	{ 0 },
};

static const struct GameButton buttons_gnw_mario[] = {
	{ 0, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 0, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mario[] = {
	{ HH_PROGRAM, "mw-56", 4096, 0x385e59da },
	{ HH_DRAWING_1, "gnw_mario_left.svg", 154916, 0x8ea82355 },
	{ HH_DRAWING_2, "gnw_mario_right.svg", 202902, 0xcfe8c0ba },
	{ 0 },
};

static const struct GameButton buttons_gnw_rshower[] = {
	{ 0, 0x02, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x04, HH_BUTTON_1, 0, 0, 0, "L/R" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 2, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 2, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 2, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_rshower[] = {
	{ HH_PROGRAM, "lp-57", 4096, 0x51a2c5c4 },
	{ HH_DRAWING_1, "gnw_rshower_left.svg", 135868, 0x806493f1 },
	{ HH_DRAWING_2, "gnw_rshower_right.svg", 140445, 0xbead097a },
	{ 0 },
};

static const struct GameButton buttons_gnw_lboat[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ 0 },
};

static const struct GameFile files_gnw_lboat[] = {
	{ HH_PROGRAM, "tc-58", 4096, 0x1f88f6a2 },
	{ HH_DRAWING_1, "gnw_lboat_left.svg", 156441, 0xa1727890 },
	{ HH_DRAWING_2, "gnw_lboat_right.svg", 155258, 0x76619ad3 },
	{ 0 },
};

static const struct GameButton buttons_gnw_pinball[] = {
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_pinball[] = {
	{ HH_PROGRAM, "pb-59.program", 4096, 0xd29dab34 },
	{ HH_MELODY, "pb-59.melody", 256, 0x5c9ccb55 },
	{ HH_DRAWING_1, "gnw_pinball_top.svg", 83191, 0xabe3edd9 },
	{ HH_DRAWING_2, "gnw_pinball_bottom.svg", 63618, 0x1db44191 },
	{ 0 },
};

static const struct GameButton buttons_gnw_bjack[] = {
	{ 0, 0x01, HH_UP, 0, 0, 0, "Double Down" },
	{ 0, 0x02, HH_DOWN, 0, 0, 0, "Bet x10 / Hit" },
	{ 0, 0x04, HH_DOWN_2, 0, 0, 0, "Bet x1 / Stand" },
	{ 0, 0x08, HH_UP_2, 0, 0, 0, "Enter" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_gnw_bjack[] = {
	{ HH_PROGRAM, "bj-60.program", 4096, 0x8e74f633 },
	{ HH_MELODY, "bj-60.melody", 256, 0x2619224e },
	{ HH_DRAWING_1, "gnw_bjack_top.svg", 75366, 0xd36fb4e4 },
	{ HH_DRAWING_2, "gnw_bjack_bottom.svg", 112599, 0x04880ae1 },
	{ 0 },
};

static const struct GameButton buttons_gnw_squish[] = {
	{ 0, 0x01, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x04, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Bonus Life" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_squish[] = {
	{ HH_PROGRAM, "mg-61", 4096, 0x79cd509c },
	{ HH_DRAWING_1, "gnw_squish_top.svg", 70456, 0x8d10b94e },
	{ HH_DRAWING_2, "gnw_squish_bottom.svg", 279739, 0x7f4bd704 },
	{ 0 },
};

static const struct GameButton buttons_gnw_bsweep[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Level Skip" },
	{ 0 },
};

static const struct GameFile files_gnw_bsweep[] = {
	{ HH_PROGRAM, "bd-62.program", 4096, 0xf3ac66ea },
	{ HH_MELODY, "bd-62.melody", 256, 0xaddc0368 },
	{ HH_DRAWING_1, "gnw_bsweep_top.svg", 218174, 0xb2c8e895 },
	{ HH_DRAWING_2, "gnw_bsweep_bottom.svg", 277420, 0x8a9786cb },
	{ 0 },
};

static const struct GameButton buttons_gnw_sbuster[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ 0 },
};

static const struct GameFile files_gnw_sbuster[] = {
	{ HH_PROGRAM, "jb-63.program", 4096, 0x231d358d },
	{ HH_MELODY, "jb-63.melody", 256, 0x28cb2914 },
	{ HH_DRAWING_1, "gnw_sbuster_top.svg", 221903, 0xadb9b67f },
	{ HH_DRAWING_2, "gnw_sbuster_bottom.svg", 282593, 0x12542c5e },
	{ 0 },
};

static const struct GameButton buttons_gnw_gcliff[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Continue" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Level Skip" },
	{ 0 },
};

static const struct GameFile files_gnw_gcliff[] = {
	{ HH_PROGRAM, "mv-64.program", 4096, 0x2448a3bf },
	{ HH_MELODY, "mv-64.melody", 256, 0xcb938709 },
	{ HH_DRAWING_1, "gnw_gcliff_top.svg", 530731, 0x3bb60d8f },
	{ HH_DRAWING_2, "gnw_gcliff_bottom.svg", 519321, 0x1117041e },
	{ 0 },
};

static const struct GameButton buttons_gnw_zelda[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_BUTTON_1, 0, 0, 0, "Attack" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Continue" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ 0 },
};

static const struct GameFile files_gnw_zelda[] = {
	{ HH_PROGRAM, "zl-65.program", 4096, 0xb96aa64e },
	{ HH_MELODY, "zl-65.melody", 256, 0x3a281b0f },
	{ HH_DRAWING_1, "gnw_zelda_top.svg", 283029, 0xaaab1d7e },
	{ HH_DRAWING_2, "gnw_zelda_bottom.svg", 424886, 0x09f00d09 },
	{ 0 },
};

static const struct GameButton buttons_gnw_dkjr[] = {
	{ 0, 0x08, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ 0 },
};

static const struct GameFile files_gnw_dkjr[] = {
	{ HH_PROGRAM, "dj-101", 4096, 0x8dcfb5d1 },
	{ HH_DRAWING_1, "gnw_dkjr.svg", 281202, 0xf8b18d58 },
	{ 0 },
};

static const struct GameButton buttons_gnw_mariocm[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Open" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mariocm[] = {
	{ HH_PROGRAM, "ml-102_577", 4096, 0xc1128dea },
	{ HH_DRAWING_1, "gnw_mariocm.svg", 302983, 0x32ed7941 },
	{ 0 },
};

static const struct GameButton buttons_gnw_manhole[] = {
	{ 0, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 0, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ 0 },
};

static const struct GameFile files_gnw_manhole[] = {
	{ HH_PROGRAM, "nh-103", 4096, 0xec03acf7 },
	{ HH_DRAWING_1, "gnw_manhole.svg", 223414, 0x774d806b },
	{ 0 },
};

static const struct GameButton buttons_gnw_tfish[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x04, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_tfish[] = {
	{ HH_PROGRAM, "tf-104", 4096, 0x53cde918 },
	{ HH_DRAWING_1, "gnw_tfish.svg", 257396, 0x6f457a30 },
	{ 0 },
};

static const struct GameButton buttons_gnw_smb[] = {
	{ 0, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x02, HH_GAME_A, 0, 0, 0, "Game" },
	{ 0, 0x04, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 1, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x01, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_smb[] = {
	{ HH_PROGRAM, "ym-801.program", 4096, 0x0dff3b12 },
	{ HH_MELODY, "ym-801.melody", 256, 0xb48c6d90 },
	{ HH_DRAWING_1, "gnw_smb.svg", 342106, 0x243224ac },
	{ 0 },
};

static const struct GameFile files_gnw_smbn[] = {
	{ HH_PROGRAM, "ym-105.program", 4096, 0x0dff3b12 },
	{ HH_MELODY, "ym-105.melody", 256, 0xb48c6d90 },
	{ HH_DRAWING_1, "gnw_smbn.svg", 648313, 0x5808c793 },
	{ 0 },
};

static const struct GameButton buttons_gnw_climber[] = {
	{ 0, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x02, HH_GAME_A, 0, 0, 0, "Game" },
	{ 0, 0x04, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 1, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x01, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_climber[] = {
	{ HH_PROGRAM, "dr-802.program", 4096, 0x2adcbd6d },
	{ HH_MELODY, "dr-802.melody", 256, 0x7c49a3a3 },
	{ HH_DRAWING_1, "gnw_climber.svg", 564868, 0xa50ebd1c },
	{ 0 },
};

static const struct GameFile files_gnw_climbern[] = {
	{ HH_PROGRAM, "dr-106.program", 4096, 0x2adcbd6d },
	{ HH_MELODY, "dr-106.melody", 256, 0x7c49a3a3 },
	{ HH_DRAWING_1, "gnw_climbern.svg", 542453, 0x2ded966e },
	{ 0 },
};

static const struct GameButton buttons_gnw_bfight[] = {
	{ 0, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x02, HH_GAME_A, 0, 0, 0, "Game" },
	{ 0, 0x04, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 1, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x01, HH_BUTTON_1, 0, 0, 0, "Eject" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_bfight[] = {
	{ HH_PROGRAM, "bf-803.program", 4096, 0x4c8d07ed },
	{ HH_MELODY, "bf-803.melody", 256, 0xffddf9ed },
	{ HH_DRAWING_1, "gnw_bfight.svg", 586453, 0x40d81b65 },
	{ 0 },
};

static const struct GameFile files_gnw_bfightn[] = {
	{ HH_PROGRAM, "bf-107.program", 4096, 0x4c8d07ed },
	{ HH_MELODY, "bf-107.melody", 256, 0xffddf9ed },
	{ HH_DRAWING_1, "gnw_bfightn.svg", 558496, 0xc488000e },
	{ 0 },
};

static const struct GameButton buttons_gnw_mariotj[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mariotj[] = {
	{ HH_PROGRAM, "mb-108.program", 4096, 0xf7118bb4 },
	{ HH_MELODY, "mb-108.melody", 256, 0xd8cc1f74 },
	{ HH_DRAWING_1, "gnw_mariotj.svg", 210391, 0x8f1e6118 },
	{ 0 },
};

static const struct GameButton buttons_gnw_mariocmt[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Open" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mariocmt[] = {
	{ HH_PROGRAM, "cm-72.program", 4096, 0xb2ae4596 },
	{ HH_MELODY, "cm-72.melody", 256, 0xdb4f0fc1 },
	{ HH_DRAWING_1, "gnw_mariocmt.svg", 293317, 0x4f969dc7 },
	{ 0 },
};

static const struct GameFile files_gnw_mariocmta[] = {
	{ HH_PROGRAM, "cm-72a.program", 4096, 0xb2ae4596 },
	{ HH_MELODY, "cm-72a.melody", 256, 0xb6d72560 },
	{ HH_DRAWING_1, "gnw_mariocmt.svg", 293317, 0x4f969dc7 },
	{ 0 },
};

static const struct GameButton buttons_gnw_snoopyp[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Hit" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_snoopyp[] = {
	{ HH_PROGRAM, "sm-91.program", 4096, 0x893bd7e3 },
	{ HH_MELODY, "sm-91.melody", 256, 0x09360aaf },
	{ HH_DRAWING_1, "gnw_snoopyp.svg", 353488, 0x30cfa42e },
	{ 0 },
};

static const struct GameButton buttons_gnw_popeyep[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Punch" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives and Stronger Punch" },
	{ 0 },
};

static const struct GameFile files_gnw_popeyep[] = {
	{ HH_PROGRAM, "pg-92.program", 4096, 0xf9a2f181 },
	{ HH_MELODY, "pg-92.melody", 256, 0xce2a0e03 },
	{ HH_DRAWING_1, "gnw_popeyep.svg", 541218, 0xad93aa24 },
	{ 0 },
};

static const struct GameButton buttons_gnw_dkjrp[] = {
	{ 0, 0x08, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_dkjrp[] = {
	{ HH_PROGRAM, "cj-93.program", 4096, 0xa2cd5a91 },
	{ HH_MELODY, "cj-93.melody", 256, 0x38946be7 },
	{ HH_DRAWING_1, "gnw_dkjrp.svg", 340751, 0xeb3cb98b },
	{ 0 },
};

static const struct GameButton buttons_gnw_mbaway[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Up/Down" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mbaway[] = {
	{ HH_PROGRAM, "tb-94.program", 4096, 0x11d18a48 },
	{ HH_MELODY, "tb-94.melody", 256, 0x60d98353 },
	{ HH_DRAWING_1, "gnw_mbaway.svg", 514643, 0x2ec2f18b },
	{ 0 },
};

static const struct GameButton buttons_gnw_mmousep[] = {
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_mmousep[] = {
	{ HH_PROGRAM, "dc-95.program", 4096, 0x39dd864a },
	{ HH_MELODY, "dc-95.melody", 256, 0x6ccde8e3 },
	{ HH_DRAWING_1, "gnw_mmousep.svg", 275609, 0xbac13689 },
	{ 0 },
};

static const struct GameFile files_gnw_dkcirc[] = {
	{ HH_PROGRAM, "mk-96.program", 4096, 0x39dd864a },
	{ HH_MELODY, "mk-96.melody", 256, 0x6ccde8e3 },
	{ HH_DRAWING_1, "gnw_dkcirc.svg", 367718, 0xf8571437 },
	{ 0 },
};

static const struct GameButton buttons_gnw_ssparky[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x04, HH_BUTTON_1, 0, 0, 0, "Shooter" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_ssparky[] = {
	{ HH_PROGRAM, "bu-201", 4096, 0xae0d28e7 },
	{ HH_DRAWING_1, "gnw_ssparky.svg", 136929, 0x66e5d586 },
	{ 0 },
};

static const struct GameButton buttons_gnw_cgrab[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Do not release crabs" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_cgrab[] = {
	{ HH_PROGRAM, "ud-202", 4096, 0x65e97963 },
	{ HH_DRAWING_1, "gnw_cgrab.svg", 354770, 0xd61478aa },
	{ 0 },
};

static const struct GameButton buttons_gnw_boxing[] = {
	{ 0, 0x04, HH_BUTTON_1, 0, 0, 1, "Button 1" },
	{ 1, 0x01, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 2, 0x04, HH_DOWN, 0, 0, 1, "Down" },
	{ 2, 0x08, HH_UP, 0, 0, 1, "Up" },
	{ 3, 0x01, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 4, 0x04, HH_RIGHT, 0, 0, 1, "Right" },
	{ 4, 0x08, HH_LEFT, 0, 0, 1, "Left" },
	{ 5, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 5, 0x02, HH_LEFT, 0, 0, 0, "Left" },
	{ 6, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 6, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 6, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 6, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "P2 Decrease Health" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "P1 Infinite Health" },
	{ 0 },
};

static const struct GameFile files_gnw_boxing[] = {
	{ HH_PROGRAM, "bx-301_744.program", 4096, 0x0fdf0303 },
	{ HH_MELODY, "bx-301_744.melody", 256, 0x439d943d },
	{ HH_DRAWING_1, "gnw_boxing.svg", 265217, 0x306c733e },
	{ 0 },
};

static const struct GameButton buttons_gnw_dkong3[] = {
	{ 0, 0x04, HH_BUTTON_1, 0, 0, 1, "Button 1" },
	{ 1, 0x01, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 2, 0x04, HH_DOWN, 0, 0, 1, "Down" },
	{ 2, 0x08, HH_UP, 0, 0, 1, "Up" },
	{ 3, 0x01, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 4, 0x04, HH_RIGHT, 0, 0, 1, "Right" },
	{ 4, 0x08, HH_LEFT, 0, 0, 1, "Left" },
	{ 5, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 5, 0x02, HH_LEFT, 0, 0, 0, "Left" },
	{ 6, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 6, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 6, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 6, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "P1 Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_gnw_dkong3[] = {
	{ HH_PROGRAM, "ak-302.program", 4096, 0xed59c15e },
	{ HH_MELODY, "ak-302.melody", 256, 0x8b8f3d55 },
	{ HH_DRAWING_1, "gnw_dkong3.svg", 292480, 0x980d2486 },
	{ 0 },
};

static const struct GameButton buttons_gnw_dkhockey[] = {
	{ 0, 0x04, HH_BUTTON_1, 0, 0, 1, "Button 1" },
	{ 1, 0x01, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 2, 0x04, HH_DOWN, 0, 0, 1, "Down" },
	{ 2, 0x08, HH_UP, 0, 0, 1, "Up" },
	{ 3, 0x01, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 4, 0x04, HH_RIGHT, 0, 0, 1, "Right" },
	{ 4, 0x08, HH_LEFT, 0, 0, 1, "Left" },
	{ 5, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 5, 0x02, HH_LEFT, 0, 0, 0, "Left" },
	{ 6, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 6, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 6, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 6, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Any Goal Scores 10 Points" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "P2 Goals Scores No Points" },
	{ 0 },
};

static const struct GameFile files_gnw_dkhockey[] = {
	{ HH_PROGRAM, "hk-303.program", 4096, 0xdc73eec7 },
	{ HH_MELODY, "hk-303.melody", 256, 0x3f61032c },
	{ HH_DRAWING_1, "gnw_dkhockey.svg", 263239, 0x3a576c12 },
	{ 0 },
};

static const struct GameButton buttons_bassmate[] = {
	{ 0, 0x01, HH_GAME_A, 0, 0, 0, "Compute" },
	{ 0, 0x02, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 1, 0x01, HH_BUTTON_8, 0, 0, 0, "Wind" },
	{ 1, 0x02, HH_BUTTON_6, 0, 0, 0, "Cover" },
	{ 1, 0x04, HH_BUTTON_4, 0, 0, 0, "Time of Day" },
	{ 1, 0x08, HH_BUTTON_2, 0, 0, 0, "Water Temp F" },
	{ 2, 0x01, HH_BUTTON_7, 0, 0, 0, "Water Clarity" },
	{ 2, 0x02, HH_BUTTON_5, 0, 0, 0, "Structure" },
	{ 2, 0x04, HH_BUTTON_3, 0, 0, 0, "Water Depth(ft)" },
	{ 2, 0x08, HH_BUTTON_1, 0, 0, 0, "Season" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Skip Compute Animation" },
	{ 0 },
};

static const struct GameFile files_bassmate[] = {
	{ HH_PROGRAM, "bm-501.program", 4096, 0x9bdd0501 },
	{ HH_MELODY, "bm-501.melody", 256, 0xfbe15600 },
	{ HH_DRAWING_1, "bassmate_top.svg", 42305, 0x0cc056fe },
	{ HH_DRAWING_2, "bassmate_bottom.svg", 19775, 0x9561d52d },
	{ 0 },
};

static const struct GameFile files_taynyoke[] = {
	{ HH_PROGRAM, "im-03.bin", 1856, 0xbd27781d },
	{ HH_DRAWING_1, "taynyoke.svg", 93910, 0xda7a835e },
	{ 0 },
};

static const struct GameFile files_vespovar[] = {
	{ HH_PROGRAM, "im-04.bin", 1856, 0x2806ab39 },
	{ HH_DRAWING_1, "vespovar.svg", 144128, 0xdcd1c073 },
	{ 0 },
};

static const struct GameFile files_nupogodi[] = {
	{ HH_PROGRAM, "im-02.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "nupogodi.svg", 154233, 0x42cfb84a },
	{ 0 },
};

static const struct GameFile files_ehockey[] = {
	{ HH_PROGRAM, "im-10.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "ehockey.svg", 94977, 0x98cf43b0 },
	{ 0 },
};

static const struct GameButton buttons_rkosmosa[] = {
	{ 1, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_UP, 0, 0, 0, "Up" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_rkosmosa[] = {
	{ HH_PROGRAM, "im-13.bin", 1856, 0x553e2b09 },
	{ HH_DRAWING_1, "rkosmosa.svg", 81420, 0xdc6632be },
	{ 0 },
};

static const struct GameFile files_okhota[] = {
	{ HH_PROGRAM, "im-16.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "okhota.svg", 117838, 0x7de707c6 },
	{ 0 },
};

static const struct GameFile files_biathlon[] = {
	{ HH_PROGRAM, "im-19.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "biathlon.svg", 116377, 0xfadf729e },
	{ 0 },
};

static const struct GameFile files_vfutbol[] = {
	{ HH_PROGRAM, "im-22.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "vfutbol.svg", 131901, 0x85811308 },
	{ 0 },
};

static const struct GameFile files_krybolov[] = {
	{ HH_PROGRAM, "im-32.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "krybolov.svg", 132804, 0x4e3e70d3 },
	{ 0 },
};

static const struct GameFile files_kvakazad[] = {
	{ HH_PROGRAM, "im-33.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "kvakazad.svg", 131961, 0x37b27420 },
	{ 0 },
};

static const struct GameFile files_nochnyev[] = {
	{ HH_PROGRAM, "im-49.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "nochnyev.svg", 136498, 0x24a287cd },
	{ 0 },
};

static const struct GameFile files_kosmicpt[] = {
	{ HH_PROGRAM, "im-50.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "kosmicpt.svg", 110214, 0xccef6d27 },
	{ 0 },
};

static const struct GameFile files_morataka[] = {
	{ HH_PROGRAM, "im-51.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "morataka.svg", 105057, 0xc235c56c },
	{ 0 },
};

static const struct GameFile files_atakaast[] = {
	{ HH_PROGRAM, "im-53.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "atakaast.svg", 105570, 0x3d79aacc },
	{ 0 },
};

static const struct GameFile files_ecircus[] = {
	{ HH_PROGRAM, "ecircus.bin", 1856, 0xcb820c32 },
	{ HH_DRAWING_1, "ecircus.svg", 124643, 0x079f25db },
	{ 0 },
};

static const struct GameButton buttons_naltair[] = {
	{ 0, 0x0f, HH_DIAL, 0, 0, 0, "Dosimeter Reading" },
	{ 1, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Up / Dosimeter Mode" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_naltair[] = {
	{ HH_PROGRAM, "dbgb-06i.bin", 1856, 0x7e5bf42b },
	{ HH_DRAWING_1, "naltair.svg", 131901, 0x85811308 },
	{ 0 },
};

static const struct GameFile files_kosmicmt[] = {
	{ HH_PROGRAM, "im-09.bin", 1856, 0xf4c53ef0 },
	{ HH_DRAWING_1, "kosmicmt.svg", 124578, 0x913324ef },
	{ 0 },
};

static const struct GameFile files_vinnpukh[] = {
	{ HH_PROGRAM, "vinnpukh.program", 4096, 0xa2cd5a91 },
	{ HH_MELODY, "vinnpukh.melody", 256, 0x38946be7 },
	{ HH_DRAWING_1, "vinnpukh.svg", 193376, 0x69c4e5c5 },
	{ 0 },
};

static const struct GameButton buttons_auslalom[] = {
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_BUTTON_2, 0, 0, 0, "\320\227\320\260\320\277\321\203\321\201\320\272 (Start)" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_BUTTON_1, 0, 0, 0, "\320\241\320\272\320\276\321\200\320\276\321\201\321\202\321\214 (Speed)" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_auslalom[] = {
	{ HH_PROGRAM, "im-23.bin", 1856, 0x3b6e726f },
	{ HH_DRAWING_1, "auslalom.svg", 117520, 0x2f90fd4c },
	{ 0 },
};

static const struct GameButton buttons_elbaskb[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 0 },
};

static const struct GameFile files_elbaskb[] = {
	{ HH_PROGRAM, "im-55.bin", 1856, 0x006f82d0 },
	{ 0 },
};

static const struct GameButton buttons_vesarif[] = {
	{ 0, 0x01, HH_GAME_A, 0, 0, 0, "Game" },
	{ 0, 0x02, HH_GAME_B, 0, 0, 0, "Start" },
	{ 0, 0x04, HH_SELECT, 0, 0, 0, "Time" },
	{ 0, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 1, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x04, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x08, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_vesarif[] = {
	{ HH_PROGRAM, "vesarif.program", 4096, 0xae9053ef },
	{ HH_MELODY, "vesarif.melody", 256, 0x28fb8872 },
	{ HH_DRAWING_1, "vesarif.svg", 81240, 0x27121109 },
	{ 0 },
};

static const struct GameButton buttons_uchitari[] = {
	{ 0, 0x01, HH_KEY, 0, '\r', 0, "Evaluate Entry" },
	{ 0, 0x04, HH_KEY, 0, 's', 0, "Start Exam" },
	{ 1, 0x01, HH_KEY, 0, 'e', 0, "Evaluate Division Entries" },
	{ 1, 0x02, HH_KEY, 0, 'm', 0, "Mode" },
	{ 1, 0x04, HH_KEY, 0, 'a', 0, "Alarm" },
	{ 1, 0x04, HH_KEY, 0, 'l', 0, "Exam Level" },
	{ 2, 0x01, HH_KEY, 0, '0', 0, "0" },
	{ 2, 0x01, HH_KEY, 0, 0, 0, "Minute" },
	{ 2, 0x02, HH_KEY, 0, '\b', 0, "Clear entry / Correction" },
	{ 2, 0x04, HH_KEY, 0, '5', 0, "5" },
	{ 3, 0x01, HH_KEY, 0, '6', 0, "6" },
	{ 3, 0x02, HH_KEY, 0, '+', 0, "+" },
	{ 3, 0x04, HH_KEY, 0, '1', 0, "1" },
	{ 3, 0x04, HH_KEY, 0, 0, 0, "Hour" },
	{ 4, 0x01, HH_KEY, 0, '7', 0, "7" },
	{ 4, 0x02, HH_KEY, 0, '-', 0, "-" },
	{ 4, 0x04, HH_KEY, 0, '2', 0, "2" },
	{ 5, 0x01, HH_KEY, 0, '8', 0, "8" },
	{ 5, 0x02, HH_KEY, 0, '*', 0, "\303\227" },
	{ 5, 0x04, HH_KEY, 0, '3', 0, "3" },
	{ 6, 0x01, HH_KEY, 0, '9', 0, "9" },
	{ 6, 0x02, HH_KEY, 0, '/', 0, "\303\267" },
	{ 6, 0x04, HH_KEY, 0, '4', 0, "4" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_uchitari[] = {
	{ HH_PROGRAM, "uchitari.program", 4096, 0x1d2d7abb },
	{ HH_MELODY, "uchitari.melody", 256, 0x28041942 },
	{ HH_DRAWING_1, "uchitari.svg", 98294, 0xf84b9d59 },
	{ 0 },
};

static const struct GameButton buttons_kdribble[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Level Select" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 2, 0x01, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kdribble[] = {
	{ HH_PROGRAM, "584", 4096, 0x1d9022c8 },
	{ HH_DRAWING_1, "kdribble.svg", 450349, 0x0ea4153e },
	{ 0 },
};

static const struct GameButton buttons_kcontra[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 2, 0x01, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kcontra[] = {
	{ HH_PROGRAM, "773.program", 4096, 0xbf834877 },
	{ HH_MELODY, "773.melody", 256, 0x23d02b99 },
	{ HH_DRAWING_1, "kcontra.svg", 721055, 0xf1ce8d19 },
	{ 0 },
};

static const struct GameButton buttons_ktopgun[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 2, 0x01, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_ktopgun[] = {
	{ HH_PROGRAM, "598", 4096, 0x50870b35 },
	{ HH_DRAWING_1, "ktopgun.svg", 425839, 0xf0eb200f },
	{ 0 },
};

static const struct GameButton buttons_kgradius[] = {
	{ 0, 0x01, HH_START, 0, 0, 0, "Power On/Start" },
	{ 0, 0x02, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 0, 0x04, HH_SELECT, 0, 0, 0, "Select" },
	{ 0, 0x08, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x04, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kgradius[] = {
	{ HH_PROGRAM, "771.program", 4096, 0x830c2afc },
	{ HH_MELODY, "771.melody", 256, 0x4c586b73 },
	{ HH_DRAWING_1, "kgradius.svg", 638136, 0x85dd296e },
	{ 0 },
};

static const struct GameButton buttons_ktmnt[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Game Select" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x01, HH_LEFT_2, 0, 0, 0, "Right Side Left" },
	{ 2, 0x02, HH_RIGHT_2, 0, 0, 0, "Right Side Right" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_ktmnt[] = {
	{ HH_PROGRAM, "774.program", 4096, 0xa1064f87 },
	{ HH_MELODY, "774.melody", 256, 0x8270d626 },
	{ HH_DRAWING_1, "ktmnt.svg", 610309, 0x9f48c50d },
	{ 0 },
};

static const struct GameButton buttons_kskatedie[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Continue" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x04, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kskatedie[] = {
	{ HH_PROGRAM, "775.program", 4096, 0x067b11db },
	{ HH_MELODY, "775.melody", 256, 0xd8c59670 },
	{ HH_DRAWING_1, "kskatedie.svg", 395160, 0x34fbb7b8 },
	{ 0 },
};

static const struct GameButton buttons_kbilly[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 2, 0x04, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kbilly[] = {
	{ HH_PROGRAM, "780.program", 4096, 0xb8b1f734 },
	{ HH_MELODY, "780.melody", 256, 0xcd488bea },
	{ HH_DRAWING_1, "kbilly.svg", 598317, 0xfec67ddf },
	{ 0 },
};

static const struct GameButton buttons_kbottom9[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Level/Time" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x04, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kbottom9[] = {
	{ HH_PROGRAM, "779.program", 4096, 0x2f566534 },
	{ HH_MELODY, "779.melody", 256, 0xeaa2aa04 },
	{ HH_DRAWING_1, "kbottom9.svg", 411107, 0x04a50349 },
	{ 0 },
};

static const struct GameButton buttons_kloneran[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kloneran[] = {
	{ HH_PROGRAM, "781.program", 4096, 0x52b9735f },
	{ HH_MELODY, "781.melody", 256, 0xa393de36 },
	{ HH_DRAWING_1, "kloneran.svg", 633161, 0x1fb937ff },
	{ 0 },
};

static const struct GameButton buttons_knascar[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 0, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 0, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_SOUND, 0, 0, 0, "Sound" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_knascar[] = {
	{ HH_PROGRAM, "783.program", 4096, 0x0a08536a },
	{ HH_MELODY, "783.melody", 256, 0xffeef4bc },
	{ HH_DRAWING_1, "knascar.svg", 474061, 0xd30f639a },
	{ 0 },
};

static const struct GameFile files_kchqflag[] = {
	{ HH_PROGRAM, "783.program", 4096, 0x0a08536a },
	{ HH_MELODY, "783.melody", 256, 0xffeef4bc },
	{ HH_DRAWING_1, "kchqflag.svg", 439251, 0x8d477ab1 },
	{ 0 },
};

static const struct GameButton buttons_kblades[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x01, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kblades[] = {
	{ HH_PROGRAM, "782.program", 4096, 0x3351a35d },
	{ HH_MELODY, "782.melody", 256, 0xe8bf48ba },
	{ HH_DRAWING_1, "kblades.svg", 455154, 0xf17ec8ba },
	{ 0 },
};

static const struct GameButton buttons_ktmnt2[] = {
	{ 0, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 0, 0x02, HH_SELECT, 0, 0, 0, "Pause" },
	{ 0, 0x04, HH_SOUND, 0, 0, 0, "Sound" },
	{ 0, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 2, 0x01, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_ktmnt2[] = {
	{ HH_PROGRAM, "785.program", 4096, 0xde10cfbc },
	{ HH_MELODY, "785.melody", 256, 0xcdcecef2 },
	{ HH_DRAWING_1, "ktmnt2.svg", 520607, 0xcdbdd320 },
	{ 0 },
};

static const struct GameButton buttons_knfl[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x01, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_knfl[] = {
	{ HH_PROGRAM, "786.program", 4096, 0x0535c565 },
	{ HH_MELODY, "786.melody", 256, 0x6c80263b },
	{ HH_DRAWING_1, "knfl.svg", 571173, 0x406c5bed },
	{ 0 },
};

static const struct GameButton buttons_kst25[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x04, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 0 },
};

static const struct GameFile files_kst25[] = {
	{ HH_PROGRAM, "787.program", 4096, 0x05abdeec },
	{ HH_MELODY, "787.melody", 256, 0x3f1c63d4 },
	{ HH_DRAWING_1, "kst25.svg", 570121, 0x6529d2de },
	{ 0 },
};

static const struct GameButton buttons_ktopgun2[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 0, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 0, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_SOUND, 0, 0, 0, "Sound" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_ktopgun2[] = {
	{ HH_PROGRAM, "792.program", 4096, 0xbb6eeeb6 },
	{ HH_MELODY, "792.melody", 256, 0xdce276ae },
	{ HH_DRAWING_1, "ktopgun2.svg", 756991, 0xd65dbf75 },
	{ 0 },
};

static const struct GameButton buttons_ktmnt3[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 0, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_SOUND, 0, 0, 0, "Sound" },
	{ 2, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_ktmnt3[] = {
	{ HH_PROGRAM, "794.program", 4096, 0xfcbd6f79 },
	{ HH_MELODY, "794.melody", 256, 0x9731c180 },
	{ HH_DRAWING_1, "ktmnt3.svg", 563465, 0x7877c17e },
	{ 0 },
};

static const struct GameButton buttons_ktmntbb[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_ktmntbb[] = {
	{ HH_PROGRAM, "793.program", 4096, 0x0973b329 },
	{ HH_MELODY, "793.melody", 256, 0xcddefb96 },
	{ HH_DRAWING_1, "ktmntbb.svg", 873508, 0xcc4bbfbd },
	{ 0 },
};

static const struct GameButton buttons_kbucky[] = {
	{ 0, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x02, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ 0, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 0, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 1, 0x01, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x08, HH_SOUND, 0, 0, 0, "Sound" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kbucky[] = {
	{ HH_PROGRAM, "n58.program", 4096, 0x7c36a0c4 },
	{ HH_MELODY, "n58.melody", 256, 0x7e99e469 },
	{ HH_DRAWING_1, "kbucky.svg", 727879, 0x64cde7e6 },
	{ 0 },
};

static const struct GameButton buttons_kgarfld[] = {
	{ 0, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 0, 0x08, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Pause" },
	{ 1, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ 2, 0x08, HH_BUTTON_1, 0, 0, 0, "Button 1" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "All Clear" },
	{ 0 },
};

static const struct GameFile files_kgarfld[] = {
	{ HH_PROGRAM, "n62.program", 4096, 0x5a762049 },
	{ HH_MELODY, "n62.melody", 256, 0x232b7d55 },
	{ HH_DRAWING_1, "kgarfld.svg", 581147, 0xef2e5a61 },
	{ 0 },
};

static const struct GameButton buttons_gamewatch[] = {
	{ 0, 0x02, HH_BUTTON_1, 0, 0, 0, "Mode" },
	{ 0, 0x04, HH_BUTTON_2, 0, 0, 0, "Set" },
	{ 0, 0x10, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x20, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x40, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x80, HH_LEFT, 0, 0, 0, "Left" },
	{ 0 },
};

static const struct GameFile files_nsmb3[] = {
	{ HH_PROGRAM, "633.program", 2048, 0xa981b540 },
	{ HH_MELODY, "633.melody", 256, 0x98340c46 },
	{ HH_DRAWING_1, "nsmb3.svg", 373935, 0xd3dd4ef9 },
	{ 0 },
};

static const struct GameFile files_nsmw[] = {
	{ HH_PROGRAM, "636.program", 2048, 0x56a705fa },
	{ HH_MELODY, "636.melody", 256, 0x5df99e13 },
	{ HH_DRAWING_1, "nsmw.svg", 401273, 0x72cb618d },
	{ 0 },
};

static const struct GameButton buttons_nstarfox[] = {
	{ 0, 0x10, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x20, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x40, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x80, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x02, HH_BUTTON_1, 0, 0, 0, "Laser" },
	{ 0, 0x04, HH_BUTTON_2, 0, 0, 0, "Bomb" },
	{ 0 },
};

static const struct GameFile files_nstarfox[] = {
	{ HH_PROGRAM, "643.program", 2048, 0xac1f5c68 },
	{ HH_MELODY, "643.melody", 256, 0x6684f6b7 },
	{ HH_DRAWING_1, "nstarfox.svg", 155284, 0x843c0fa2 },
	{ 0 },
};

static const struct GameButton buttons_tgaunt[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Pick" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Bomb" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Attack" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Key" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tgaunt[] = {
	{ HH_PROGRAM, "583", 4096, 0x598d8156 },
	{ HH_DRAWING_1, "tgaunt.svg", 713071, 0xb2dfb31b },
	{ 0 },
};

static const struct GameButton buttons_tddragon[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Jump" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Sway" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Punch/Pick" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Kick" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Status" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tddragon[] = {
	{ HH_PROGRAM, "593", 4096, 0x2642f778 },
	{ HH_DRAWING_1, "tddragon.svg", 511477, 0xd3046671 },
	{ 0 },
};

static const struct GameButton buttons_tsimquest[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Whip Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Whip Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Sword" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Jump Up" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Jump Forward" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsimquest[] = {
	{ HH_PROGRAM, "581", 4096, 0xf6bd105f },
	{ HH_DRAWING_1, "tsimquest.svg", 413414, 0xfe59b341 },
	{ 0 },
};

static const struct GameButton buttons_tkarnov[] = {
	{ 0, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_1, 0, 0, 0, "Fire-Ball" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Boomerang" },
	{ 4, 0x04, HH_BUTTON_3, 0, 0, 0, "Shield" },
	{ 5, 0x04, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tkarnov[] = {
	{ HH_PROGRAM, "582", 4096, 0xcee85bdd },
	{ HH_DRAWING_1, "tkarnov.svg", 527432, 0x9317066c },
	{ 0 },
};

static const struct GameButton buttons_tvindictr[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Gun Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Fire" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Gun Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tvindictr[] = {
	{ HH_PROGRAM, "595", 4096, 0xb574d16f },
	{ HH_DRAWING_1, "tvindictr.svg", 314205, 0xfefe9f31 },
	{ 0 },
};

static const struct GameButton buttons_tgaiden[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Attack/Pick" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tgaiden[] = {
	{ HH_PROGRAM, "m82", 4096, 0x278eafb0 },
	{ HH_DRAWING_1, "tgaiden.svg", 588916, 0x5845c630 },
	{ 0 },
};

static const struct GameButton buttons_tddragon2[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Jump" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Kick Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Punch" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Kick Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tddragon2[] = {
	{ HH_PROGRAM, "m84", 4096, 0xfe4d3618 },
	{ HH_DRAWING_1, "tddragon2.svg", 435894, 0x6244f507 },
	{ 0 },
};

static const struct GameButton buttons_tbatman[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Pick" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Attack" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tbatman[] = {
	{ HH_PROGRAM, "597", 4096, 0x8b7acc97 },
	{ HH_DRAWING_1, "tbatman.svg", 551931, 0x95ae104b },
	{ 0 },
};

static const struct GameButton buttons_tsharr2[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Attack" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsharr2[] = {
	{ HH_PROGRAM, "m91", 4096, 0xb207ac79 },
	{ HH_DRAWING_1, "tsharr2.svg", 555177, 0x842f8f7e },
	{ 0 },
};

static const struct GameButton buttons_tstrider[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Attack/Pick" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Weapon" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tstrider[] = {
	{ HH_PROGRAM, "m92", 4096, 0x4b488e8f },
	{ HH_DRAWING_1, "tstrider.svg", 554858, 0x12767799 },
	{ 0 },
};

static const struct GameButton buttons_tgoldnaxe[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Magic" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Attack Left" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Attack Right" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tgoldnaxe[] = {
	{ HH_PROGRAM, "m94", 4096, 0xaf183fbf },
	{ HH_DRAWING_1, "tgoldnaxe.svg", 605525, 0x9c1097c5 },
	{ 0 },
};

static const struct GameButton buttons_trobocop2[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Rescue" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down/Pick" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Shoot Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Shoot Up" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Shoot Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trobocop2[] = {
	{ HH_PROGRAM, "m96", 4096, 0x3704b60c },
	{ HH_DRAWING_1, "trobocop2.svg", 463572, 0x0218c1d9 },
	{ 0 },
};

static const struct GameButton buttons_taltbeast[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Punch Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Kick/Attack" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Punch Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_taltbeast[] = {
	{ HH_PROGRAM, "m88", 4096, 0x1b3d15e7 },
	{ HH_DRAWING_1, "taltbeast.svg", 667931, 0xa642d5f7 },
	{ 0 },
};

static const struct GameButton buttons_tmegaman3[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Pick" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Attack" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Weapon" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tmegaman3[] = {
	{ HH_PROGRAM, "ma4", 4096, 0x851ef37a },
	{ HH_DRAWING_1, "tmegaman3.svg", 320824, 0x770e9497 },
	{ 0 },
};

static const struct GameButton buttons_tsf2010[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Punch Right" },
	{ 4, 0x01, HH_BUTTON_3, 0, 0, 0, "Kick" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Punch Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Select Planet" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsf2010[] = {
	{ HH_PROGRAM, "ma2", 4096, 0x764b3757 },
	{ HH_DRAWING_1, "tsf2010.svg", 595191, 0x78f96bad },
	{ 0 },
};

static const struct GameButton buttons_tswampt[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Punch/Fire" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Throw" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tswampt[] = {
	{ HH_PROGRAM, "mb0", 4096, 0x8433530c },
	{ HH_DRAWING_1, "tswampt.svg", 578544, 0x921e2b43 },
	{ 0 },
};

static const struct GameButton buttons_tspidman[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Shoot Right/Kick" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Shoot Up/Punch" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Shoot Left/Rescue" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Status" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tspidman[] = {
	{ HH_PROGRAM, "ma5", 4096, 0x2624daed },
	{ HH_DRAWING_1, "tspidman.svg", 605375, 0x6c032ce4 },
	{ 0 },
};

static const struct GameButton buttons_txmen[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Attack/Pick Right" },
	{ 4, 0x01, HH_BUTTON_3, 0, 0, 0, "Punch/Claws" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Attack/Pick Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_txmen[] = {
	{ HH_PROGRAM, "ma7", 4096, 0x6f3ff34f },
	{ HH_DRAWING_1, "txmen.svg", 543273, 0x039b37bb },
	{ 0 },
};

static const struct GameButton buttons_tddragon3[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Jump" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down/Pick" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Punch" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Throw" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Kick" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tddragon3[] = {
	{ HH_PROGRAM, "ma6", 4096, 0x8e2da0d9 },
	{ HH_DRAWING_1, "tddragon3.svg", 615734, 0x4c94d574 },
	{ 0 },
};

static const struct GameButton buttons_tflash[] = {
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Punch/Brake" },
	{ 3, 0x02, HH_RIGHT, 0, 0, 0, "Run" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Tie" },
	{ 5, 0x01, HH_BUTTON_2, 0, 0, 0, "Pick" },
	{ 6, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 7, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tflash[] = {
	{ HH_PROGRAM, "mb5", 4096, 0xf7f1d082 },
	{ HH_DRAWING_1, "tflash.svg", 587863, 0x8ddb9391 },
	{ 0 },
};

static const struct GameButton buttons_trobhood[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Pick" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Money" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Attack" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Key" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trobhood[] = {
	{ HH_PROGRAM, "583", 4096, 0x598d8156 },
	{ HH_DRAWING_1, "trobhood.svg", 704816, 0xf4b94f32 },
	{ 0 },
};

static const struct GameButton buttons_tpitfight[] = {
	{ 0, 0x01, HH_LEFT_2, 0, 0, 0, "Right Side Left" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Left Attack High" },
	{ 1, 0x01, HH_RIGHT_2, 0, 0, 0, "Right Attack Low" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Right Attack High" },
	{ 2, 0x02, HH_DOWN_2, 0, 0, 0, "Pick On Right" },
	{ 2, 0x04, HH_RIGHT, 0, 0, 0, "Right" },
	{ 3, 0x04, HH_LEFT, 0, 0, 0, "Left Attack Low" },
	{ 4, 0x04, HH_DOWN, 0, 0, 0, "Pick On Left" },
	{ 5, 0x04, HH_SELECT, 0, 0, 0, "Select" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tpitfight[] = {
	{ HH_PROGRAM, "ma8", 4096, 0x8470a539 },
	{ HH_DRAWING_1, "tpitfight.svg", 330535, 0x5407b415 },
	{ 0 },
};

static const struct GameButton buttons_trockteer[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up/Rocket Pack" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Rescue" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down/Pick" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Fire Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Fire Up" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Fire Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trockteer[] = {
	{ HH_PROGRAM, "m96", 4096, 0x3704b60c },
	{ HH_DRAWING_1, "trockteer.svg", 558128, 0x70ff1f46 },
	{ 0 },
};

static const struct GameButton buttons_tmchammer[] = {
	{ 0, 0x01, HH_LEFT_2, 0, 0, 0, "Leg Footwork Left" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Arm Up" },
	{ 1, 0x01, HH_RIGHT_2, 0, 0, 0, "Leg Footwork Right" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Leg Leaps Up/Jump" },
	{ 2, 0x02, HH_DOWN_2, 0, 0, 0, "Leg Leaps Down" },
	{ 2, 0x04, HH_RIGHT, 0, 0, 0, "Arm Splits Right" },
	{ 3, 0x04, HH_LEFT, 0, 0, 0, "Arm Splits Left" },
	{ 4, 0x04, HH_DOWN, 0, 0, 0, "Arm Down" },
	{ 5, 0x04, HH_SELECT, 0, 0, 0, "Mode" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tmchammer[] = {
	{ HH_PROGRAM, "n63.program", 4096, 0x303aa6f7 },
	{ HH_MELODY, "n63.melody", 256, 0x77c1a5a3 },
	{ HH_DRAWING_1, "tmchammer.svg", 456487, 0x1cd10ff3 },
	{ 0 },
};

static const struct GameButton buttons_tbtoads[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Attack Right" },
	{ 4, 0x01, HH_BUTTON_3, 0, 0, 0, "Select" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Attack Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tbtoads[] = {
	{ HH_PROGRAM, "mb3", 4096, 0x8fa4c55a },
	{ HH_DRAWING_1, "tbtoads.svg", 694417, 0xc0fbc25d },
	{ 0 },
};

static const struct GameButton buttons_thook[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Sword Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Sword Down/Dodge" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Swing Right" },
	{ 4, 0x01, HH_BUTTON_3, 0, 0, 0, "Attack/Pick" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Swing Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_thook[] = {
	{ HH_PROGRAM, "mb7", 4096, 0x7eb1a6e2 },
	{ HH_DRAWING_1, "thook.svg", 680544, 0xbddefb9b },
	{ 0 },
};

static const struct GameButton buttons_tbttf[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Repair" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Brake" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Accelerate" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Rescue" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tbttf[] = {
	{ HH_PROGRAM, "mc3", 4096, 0x9c37a23c },
	{ HH_DRAWING_1, "tbttf.svg", 667741, 0x1a57e35a },
	{ 0 },
};

static const struct GameButton buttons_taddams[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Take" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Throw" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Select" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_taddams[] = {
	{ HH_PROGRAM, "mc2", 4096, 0xaf33d432 },
	{ HH_DRAWING_1, "taddams.svg", 554703, 0x85f15123 },
	{ 0 },
};

static const struct GameButton buttons_thalone[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Trap Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Climb" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Trap Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_thalone[] = {
	{ HH_PROGRAM, "mc7", 4096, 0xeceda335 },
	{ HH_DRAWING_1, "thalone.svg", 494279, 0x2479d88d },
	{ 0 },
};

static const struct GameButton buttons_tgaiden3[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Attack/Pick" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tgaiden3[] = {
	{ HH_PROGRAM, "md6", 4096, 0x00037018 },
	{ HH_DRAWING_1, "tgaiden3.svg", 512535, 0xc9006c7b },
	{ 0 },
};

static const struct GameButton buttons_txmenpx[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Pick" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Jump" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Move" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_txmenpx[] = {
	{ HH_PROGRAM, "md3", 4096, 0x11c2b09a },
	{ HH_DRAWING_1, "txmenpx.svg", 572583, 0xb98f3134 },
	{ 0 },
};

static const struct GameButton buttons_thalone2[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Trap/Flash Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Climb/Pick" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Trap/Flash Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_thalone2[] = {
	{ HH_PROGRAM, "md7", 4096, 0xac8a21e9 },
	{ HH_DRAWING_1, "thalone2.svg", 748928, 0xd42ec743 },
	{ 0 },
};

static const struct GameButton buttons_tsonic[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Super Sonic Spin" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsonic[] = {
	{ HH_PROGRAM, "n71.program", 4096, 0x44cafd68 },
	{ HH_MELODY, "n71.melody", 256, 0xbae258c8 },
	{ HH_DRAWING_1, "tsonic.svg", 541491, 0xac6bff26 },
	{ 0 },
};

static const struct GameButton buttons_trobocop3[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Jump/Fly" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Rescue" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down/Pick" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Shoot Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Shoot Up" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Shoot Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trobocop3[] = {
	{ HH_PROGRAM, "mc6", 4096, 0x07b44e4c },
	{ HH_DRAWING_1, "trobocop3.svg", 612142, 0xb55c1440 },
	{ 0 },
};

static const struct GameButton buttons_tdummies[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Crash" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Brake" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Accelerate" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Pick" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tdummies[] = {
	{ HH_PROGRAM, "me0", 4096, 0x29efae4a },
	{ HH_DRAWING_1, "tdummies.svg", 525535, 0xb0db8655 },
	{ 0 },
};

static const struct GameButton buttons_tsfight2[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Kick Right" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Punch/Special Move" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Kick Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Game" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsfight2[] = {
	{ HH_PROGRAM, "me1", 4096, 0x73384e94 },
	{ HH_DRAWING_1, "tsfight2.svg", 630444, 0x42b82c9b },
	{ 0 },
};

static const struct GameButton buttons_twworld[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "High Five" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Hockey Right" },
	{ 4, 0x01, HH_BUTTON_3, 0, 0, 0, "Shoot/Cassandra" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Hockey Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_twworld[] = {
	{ HH_PROGRAM, "me7", 4096, 0xdcb16d98 },
	{ HH_DRAWING_1, "twworld.svg", 527901, 0x515fede8 },
	{ 0 },
};

static const struct GameButton buttons_tjpark[] = {
	{ 0, 0x01, HH_UP, 0, 0, 0, "Jump/Climb" },
	{ 0, 0x04, HH_BUTTON_1, 0, 0, 0, "Swing/Power" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Forward" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Call" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tjpark[] = {
	{ HH_PROGRAM, "mf4", 4096, 0xf66faf73 },
	{ HH_DRAWING_1, "tjpark.svg", 812619, 0x04d85ec6 },
	{ 0 },
};

static const struct GameButton buttons_tsonic2[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Action" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsonic2[] = {
	{ HH_PROGRAM, "n86.program", 4096, 0x782874c5 },
	{ HH_MELODY, "n86.melody", 256, 0xc16fa2b2 },
	{ HH_DRAWING_1, "tsonic2.svg", 667927, 0xd2c52e67 },
	{ 0 },
};

static const struct GameButton buttons_tsddragon[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Kick Left" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Jump" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down/Pick" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Special Technique" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Kick Right" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Punch" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsddragon[] = {
	{ HH_PROGRAM, "mf5", 4096, 0x264c8e82 },
	{ HH_DRAWING_1, "tsddragon.svg", 753572, 0x0759388b },
	{ 0 },
};

static const struct GameButton buttons_tdennis[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Slingshot Left" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Brake" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Pick Left" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Slingshot Right" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Pick Right" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tdennis[] = {
	{ HH_PROGRAM, "mf9", 4096, 0xd95f54d5 },
	{ HH_DRAWING_1, "tdennis.svg", 754896, 0x6e7512c3 },
	{ 0 },
};

static const struct GameButton buttons_tnmarebc[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Action" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tnmarebc[] = {
	{ HH_PROGRAM, "mg0", 4096, 0x5ef21421 },
	{ HH_DRAWING_1, "tnmarebc.svg", 631351, 0x140e278b },
	{ 0 },
};

static const struct GameButton buttons_ttransf2[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_3, 0, 0, 0, "Attack" },
	{ 4, 0x01, HH_BUTTON_1, 0, 0, 0, "Call" },
	{ 4, 0x02, HH_BUTTON_2, 0, 0, 0, "Transform" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_ttransf2[] = {
	{ HH_PROGRAM, "mg2", 4096, 0x65c0f456 },
	{ HH_DRAWING_1, "ttransf2.svg", 727708, 0xbd527f23 },
	{ 0 },
};

static const struct GameButton buttons_topaliens[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Attack" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Pick" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_topaliens[] = {
	{ HH_PROGRAM, "mj1", 4096, 0xccc196cf },
	{ HH_DRAWING_1, "topaliens.svg", 1214917, 0xcbd57ab4 },
	{ 0 },
};

static const struct GameButton buttons_tmkombat[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Punch High" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Kick High" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Punch Low" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Kick Low" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Select" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tmkombat[] = {
	{ HH_PROGRAM, "mg6", 4096, 0xf6375dc7 },
	{ HH_DRAWING_1, "tmkombat.svg", 841871, 0x3bd5a963 },
	{ 0 },
};

static const struct GameButton buttons_tshadow[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Punch" },
	{ 4, 0x01, HH_BUTTON_3, 0, 0, 0, "Shadow" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Kick" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tshadow[] = {
	{ HH_PROGRAM, "mj5", 4096, 0x09822d73 },
	{ HH_DRAWING_1, "tshadow.svg", 946494, 0xe62de82e },
	{ 0 },
};

static const struct GameButton buttons_tskelwarr[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Attack Right" },
	{ 4, 0x01, HH_BUTTON_3, 0, 0, 0, "Pick/Call" },
	{ 4, 0x02, HH_BUTTON_1, 0, 0, 0, "Attack Left" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tskelwarr[] = {
	{ HH_PROGRAM, "mk0", 4096, 0xdc7827a1 },
	{ HH_DRAWING_1, "tskelwarr.svg", 1125043, 0xee086073 },
	{ 0 },
};

static const struct GameButton buttons_tbatfor[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Grappling Gun" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Help" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Batarang" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Thruster" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tbatfor[] = {
	{ HH_PROGRAM, "mk3", 4096, 0x9993c382 },
	{ HH_DRAWING_1, "tbatfor.svg", 902412, 0xd92d799e },
	{ 0 },
};

static const struct GameButton buttons_tjdredd[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Kick" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Pick/Call" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Punch" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Fire" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tjdredd[] = {
	{ HH_PROGRAM, "mk5", 4096, 0x7beee5a7 },
	{ HH_DRAWING_1, "tjdredd.svg", 1051637, 0x0f3541c6 },
	{ 0 },
};

static const struct GameButton buttons_tapollo13[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Thruster Left" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Parachute" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Thruster Right" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Capture" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tapollo13[] = {
	{ HH_PROGRAM, "10_07", 4096, 0x63d0deaa },
	{ HH_DRAWING_1, "tapollo13.svg", 643219, 0xf4b94141 },
	{ 0 },
};

static const struct GameButton buttons_tgoldeye[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Kick" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Q" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Punch" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Fire" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tgoldeye[] = {
	{ HH_PROGRAM, "10_06", 4096, 0xfe053efb },
	{ HH_DRAWING_1, "tgoldeye.svg", 938956, 0xc4ad9836 },
	{ 0 },
};

static const struct GameButton buttons_tkazaam[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Kick" },
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x02, HH_BUTTON_3, 0, 0, 0, "Pick/Rescue" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Punch Forward" },
	{ 4, 0x02, HH_BUTTON_4, 0, 0, 0, "Punch Back" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tkazaam[] = {
	{ HH_PROGRAM, "10_18", 4096, 0xaa796372 },
	{ HH_DRAWING_1, "tkazaam.svg", 929109, 0x5eb178d4 },
	{ 0 },
};

static const struct GameButton buttons_tsjam[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 3, 0x01, HH_BUTTON_1, 0, 0, 0, "Shoot/Block" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Tune/Steal" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsjam[] = {
	{ HH_PROGRAM, "10_23", 4096, 0x6eaabfbd },
	{ HH_DRAWING_1, "tsjam.svg", 1046158, 0x29187365 },
	{ 0 },
};

static const struct GameButton buttons_tinday[] = {
	{ 0, 0x01, HH_UP, 0, 0, 0, "Shield" },
	{ 0, 0x04, HH_BUTTON_1, 0, 0, 0, "Fire" },
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Alert" },
	{ 3, 0x02, HH_BUTTON_2, 0, 0, 0, "Velocity" },
	{ 4, 0x01, HH_SELECT, 0, 0, 0, "Pause" },
	{ 5, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tinday[] = {
	{ HH_PROGRAM, "10_16", 4096, 0x77c2c2f7 },
	{ HH_DRAWING_1, "tinday.svg", 1162716, 0x97056e62 },
	{ 0 },
};

static const struct GameButton buttons_tbatmana[] = {
	{ 0, 0x04, HH_UP, 0, 0, 0, "Jump" },
	{ 2, 0x02, HH_DOWN, 0, 0, 0, "Fast" },
	{ 3, 0x02, HH_BUTTON_1, 0, 0, 0, "Throw/Attack" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tbatmana[] = {
	{ HH_PROGRAM, "n81.program", 4096, 0xefb3f122 },
	{ HH_MELODY, "n81.melody", 256, 0x56ba8fe5 },
	{ HH_DRAWING_1, "tbatmana.svg", 618872, 0x8c721273 },
	{ 0 },
};

static const struct GameButton buttons_tmigmax[] = {
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 3, 0x02, HH_BUTTON_1, 0, 0, 0, "Pick" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Call" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tmigmax[] = {
	{ HH_PROGRAM, "nd1.program", 4096, 0x0950a05e },
	{ HH_MELODY, "nd1.melody", 256, 0x9f8e719a },
	{ HH_DRAWING_1, "tmigmax.svg", 735451, 0x4d83d754 },
	{ 0 },
};

static const struct GameButton buttons_tgargnf[] = {
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 3, 0x02, HH_BUTTON_1, 0, 0, 0, "Punch/Claw" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Call" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tgargnf[] = {
	{ HH_PROGRAM, "ne1.program", 4096, 0x187b1f47 },
	{ HH_MELODY, "ne1.melody", 256, 0x840cfed6 },
	{ HH_DRAWING_1, "tgargnf.svg", 1110760, 0x7883d3a7 },
	{ 0 },
};

static const struct GameButton buttons_tsuperman[] = {
	{ 1, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 3, 0x02, HH_BUTTON_1, 0, 0, 0, "Punch" },
	{ 4, 0x01, HH_BUTTON_2, 0, 0, 0, "Call" },
	{ 5, 0x01, HH_SELECT, 0, 0, 0, "Max Score" },
	{ 6, 0x08, HH_START, 0, 0, 0, "Power On/Start" },
	{ HH_BA, 0x01, HH_SOUND, 1, 0, 0, "Sound" },
	{ HH_B, 0x01, HH_POWER_OFF, 1, 0, 0, "Power Off" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_tsuperman[] = {
	{ HH_PROGRAM, "ne1.program", 4096, 0x187b1f47 },
	{ HH_MELODY, "ne1.melody", 256, 0x840cfed6 },
	{ HH_DRAWING_1, "tsuperman.svg", 853009, 0xd9a4a681 },
	{ 0 },
};

static const struct GameButton buttons_trshutvoy[] = {
	{ 0, 0x01, HH_KEY, 0, '0', 0, "0" },
	{ 0, 0x02, HH_KEY, 0, '1', 0, "1" },
	{ 0, 0x04, HH_KEY, 0, '2', 0, "2" },
	{ 0, 0x08, HH_KEY, 0, '3', 0, "3" },
	{ 1, 0x01, HH_KEY, 0, '4', 0, "4" },
	{ 1, 0x02, HH_KEY, 0, '5', 0, "5" },
	{ 1, 0x04, HH_KEY, 0, '6', 0, "6" },
	{ 1, 0x08, HH_KEY, 0, '7', 0, "7" },
	{ 2, 0x01, HH_KEY, 0, '8', 0, "8" },
	{ 2, 0x02, HH_KEY, 0, '9', 0, "9" },
	{ 2, 0x04, HH_KEY, 0, '.', 0, "." },
	{ 2, 0x08, HH_KEY, 0, '\r', 0, "=" },
	{ 3, 0x01, HH_KEY, 0, '+', 0, "+" },
	{ 3, 0x02, HH_KEY, 0, '-', 0, "-" },
	{ 3, 0x04, HH_KEY, 0, '*', 0, "\303\227" },
	{ 3, 0x08, HH_KEY, 0, '/', 0, "\303\267" },
	{ 4, 0x01, HH_KEY, 0, 'x', 0, "ALM" },
	{ 4, 0x02, HH_KEY, 0, '/', 0, "%" },
	{ 4, 0x04, HH_KEY, 0, '\b', 0, "C" },
	{ 6, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 6, 0x01, HH_SOUND, 0, 0, 0, "Sound" },
	{ 6, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 6, 0x08, HH_BUTTON_1, 0, 0, 0, "F" },
	{ 7, 0x01, HH_KEY, 0, 'z', 0, "Mode" },
	{ HH_ACL, 0x01, HH_RESET, 0, 'c', 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_trshutvoy[] = {
	{ HH_PROGRAM, "0019_238e", 4096, 0x8bd0eadd },
	{ HH_DRAWING_1, "trshutvoy.svg", 221748, 0x9e630b4e },
	{ 0 },
};

static const struct GameFile files_tigarden[] = {
	{ HH_PROGRAM, "0019_238e", 4096, 0x8bd0eadd },
	{ HH_DRAWING_1, "tigarden.svg", 409134, 0x628f4aee },
	{ 0 },
};

static const struct GameButton buttons_trsrescue[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_SELECT, 0, 0, 0, "Time" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trsrescue[] = {
	{ HH_PROGRAM, "0015_224b", 4096, 0xf58a3832 },
	{ HH_DRAWING_1, "trsrescue.svg", 178760, 0x40756fd3 },
	{ 0 },
};

static const struct GameFile files_trthuball[] = {
	{ HH_PROGRAM, "0015_236d", 4096, 0xf58a3832 },
	{ HH_DRAWING_1, "trthuball.svg", 175018, 0x3404cc1d },
	{ 0 },
};

static const struct GameButton buttons_trsgkeep[] = {
	{ 1, 0x01, HH_DOWN_2, 0, 0, 0, "Right Side Down" },
	{ 1, 0x02, HH_UP_2, 0, 0, 0, "Right Side Up" },
	{ 1, 0x04, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x08, HH_UP, 0, 0, 0, "Up" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Increase Score" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trsgkeep[] = {
	{ HH_PROGRAM, "0132_238a", 1856, 0xdb80f1ed },
	{ HH_DRAWING_1, "trsgkeep.svg", 119358, 0x4108349e },
	{ 0 },
};

static const struct GameButton buttons_trspacmis[] = {
	{ 0, 0x01, HH_CHEAT, 0, 0, 0, "Invincibility" },
	{ 2, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 2, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 2, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 2, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_BA, 0x01, HH_RIGHT, 1, 0, 0, "Right" },
	{ HH_B, 0x01, HH_LEFT, 1, 0, 0, "Left" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trspacmis[] = {
	{ HH_PROGRAM, "0126_228b", 1856, 0x3d319537 },
	{ HH_DRAWING_1, "trspacmis.svg", 106675, 0x45d7b798 },
	{ 0 },
};

static const struct GameFile files_trspider[] = {
	{ HH_PROGRAM, "0126_22yc", 1856, 0x3d319537 },
	{ HH_DRAWING_1, "trspider.svg", 130534, 0xd3f00245 },
	{ 0 },
};

static const struct GameButton buttons_trspacadv[] = {
	{ 0, 0x01, HH_KEY, 0, '0', 0, "0" },
	{ 0, 0x02, HH_KEY, 0, '1', 0, "1" },
	{ 0, 0x04, HH_KEY, 0, '2', 0, "2" },
	{ 0, 0x08, HH_KEY, 0, '3', 0, "3" },
	{ 1, 0x01, HH_KEY, 0, '4', 0, "4" },
	{ 1, 0x02, HH_KEY, 0, '5', 0, "5" },
	{ 1, 0x04, HH_KEY, 0, '6', 0, "6" },
	{ 1, 0x08, HH_KEY, 0, '7', 0, "7" },
	{ 2, 0x01, HH_KEY, 0, '8', 0, "8" },
	{ 2, 0x02, HH_KEY, 0, '9', 0, "9" },
	{ 2, 0x04, HH_KEY, 0, '.', 0, "." },
	{ 2, 0x08, HH_KEY, 0, '\r', 0, "=" },
	{ 3, 0x01, HH_KEY, 0, '+', 0, "+" },
	{ 3, 0x02, HH_KEY, 0, '-', 0, "-" },
	{ 3, 0x04, HH_KEY, 0, '*', 0, "\303\227" },
	{ 3, 0x08, HH_KEY, 0, '/', 0, "\303\267" },
	{ 4, 0x01, HH_KEY, 0, 'x', 0, "ALM" },
	{ 4, 0x02, HH_KEY, 0, '/', 0, "%" },
	{ 4, 0x08, HH_KEY, 0, '\b', 0, "C" },
	{ 5, 0x01, HH_LEFT, 0, 0, 0, "Left" },
	{ 5, 0x01, HH_SOUND, 0, 0, 0, "Sound" },
	{ 5, 0x02, HH_RIGHT, 0, 0, 0, "Right" },
	{ 5, 0x04, HH_BUTTON_1, 0, 0, 0, "Fire" },
	{ 7, 0x01, HH_KEY, 0, 'z', 0, "Mode" },
	{ HH_ACL, 0x01, HH_RESET, 0, 'c', 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Infinite Lives" },
	{ 0 },
};

static const struct GameFile files_trspacadv[] = {
	{ HH_PROGRAM, "1112_237c.program", 4096, 0x7c863fbc },
	{ HH_MELODY, "1112_237c.melody", 256, 0x685a3305 },
	{ HH_DRAWING_1, "trspacadv.svg", 117824, 0x5b7c7f28 },
	{ 0 },
};

static const struct GameButton buttons_trtreisl[] = {
	{ 0, 0x01, HH_BUTTON_1, 0, 0, 0, "Start/Jump/Pick" },
	{ 0, 0x01, HH_HOUR, 0, 0, 0, "Hour" },
	{ 1, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 1, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 1, 0x04, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 2, 0x01, HH_MINUTE, 0, 0, 0, "Min" },
	{ 3, 0x01, HH_ALARM, 0, 0, 0, "Alarm" },
	{ 3, 0x02, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 3, 0x04, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 3, 0x08, HH_SELECT, 0, 0, 0, "Time" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ HH_B, 0x01, HH_CHEAT, 0, 0, 0, "Infinite Lives" },
	{ HH_BA, 0x01, HH_CHEAT, 0, 0, 0, "Score Booster" },
	{ 0 },
};

static const struct GameFile files_trtreisl[] = {
	{ HH_PROGRAM, "1113_239b.program", 4096, 0xfec16266 },
	{ HH_MELODY, "1113_239b.melody", 256, 0x2de3f974 },
	{ HH_DRAWING_1, "trtreisl_left.svg", 59803, 0x92f5f11e },
	{ HH_DRAWING_2, "trtreisl_middle.svg", 94316, 0xadcf5308 },
	{ HH_DRAWING_3, "trtreisl_right.svg", 46905, 0x26e6b4bd },
	{ 0 },
};

static const struct GameButton buttons_trdivadv[] = {
	{ 0, 0x01, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x02, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trdivadv[] = {
	{ HH_PROGRAM, "0029_235d", 4096, 0x8977a1cf },
	{ HH_DRAWING_1, "trdivadv.svg", 165418, 0x727040f1 },
	{ 0 },
};

static const struct GameButton buttons_trclchick[] = {
	{ 0, 0x01, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x02, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x08, HH_DOWN, 0, 0, 0, "Down" },
	{ 1, 0x01, HH_SELECT, 0, 0, 0, "Time" },
	{ 1, 0x02, HH_GAME_B, 0, 0, 0, "Game B" },
	{ 1, 0x04, HH_GAME_A, 0, 0, 0, "Game A" },
	{ 1, 0x08, HH_ALARM, 0, 0, 0, "Alarm" },
	{ HH_B, 0x01, HH_CHEAT, 1, 0, 0, "Invincibility" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL" },
	{ 0 },
};

static const struct GameFile files_trclchick[] = {
	{ HH_PROGRAM, "0029_238c", 4096, 0x8977a1cf },
	{ HH_DRAWING_1, "trclchick.svg", 122284, 0xc8e67d54 },
	{ 0 },
};

static const struct GameButton buttons_nummunch[] = {
	{ 1, 0x01, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x02, HH_KEY, 0, 'r', 0, "Calc. / Clear" },
	{ 1, 0x04, HH_KEY, 0, '\r', 0, "=" },
	{ 2, 0x01, HH_KEY, 0, 'w', 0, "Game" },
	{ 2, 0x02, HH_KEY, 0, 'q', 0, "Count" },
	{ 2, 0x04, HH_KEY, 0, 'e', 0, "Quiz" },
	{ 3, 0x01, HH_KEY, 0, 'a', 0, "Choose +" },
	{ 3, 0x02, HH_KEY, 0, 's', 0, "Choose -" },
	{ 3, 0x04, HH_KEY, 0, 'd', 0, "Choose \303\227" },
	{ 3, 0x08, HH_KEY, 0, 'f', 0, "Choose \303\267" },
	{ 4, 0x01, HH_KEY, 0, '1', 0, "1" },
	{ 4, 0x02, HH_KEY, 0, '0', 0, "0" },
	{ 4, 0x04, HH_KEY, 0, 0, 0, "Left" },
	{ 4, 0x08, HH_KEY, 0, 0, 0, "Right" },
	{ 5, 0x01, HH_KEY, 0, '5', 0, "5" },
	{ 5, 0x02, HH_KEY, 0, '4', 0, "4" },
	{ 5, 0x04, HH_KEY, 0, '3', 0, "3" },
	{ 5, 0x08, HH_KEY, 0, '2', 0, "2" },
	{ 6, 0x01, HH_KEY, 0, '9', 0, "9" },
	{ 6, 0x02, HH_KEY, 0, '8', 0, "8" },
	{ 6, 0x04, HH_KEY, 0, '7', 0, "7" },
	{ 6, 0x08, HH_KEY, 0, '6', 0, "6" },
	{ 7, 0x01, HH_KEY, 0, '+', 0, "+" },
	{ 7, 0x02, HH_KEY, 0, '-', 0, "-" },
	{ 7, 0x04, HH_KEY, 0, '*', 0, "\303\227" },
	{ 7, 0x08, HH_KEY, 0, '/', 0, "\303\267" },
	{ HH_ACL, 0x01, HH_RESET, 0, 0, 0, "ACL (Reset)" },
	{ 0 },
};

static const struct GameFile files_nummunch[] = {
	{ HH_PROGRAM, "772.program", 4096, 0x2f7ff516 },
	{ HH_MELODY, "772.melody", 256, 0x96fe463a },
	{ HH_DRAWING_1, "nummunch.svg", 140704, 0x050301d7 },
	{ 0 },
};

static const struct GameButton buttons_rzone[] = {
	{ 0, 0x01, HH_POWER_ON, 0, 0, 0, "Power On" },
	{ 0, 0x02, HH_UP, 0, 0, 0, "Up" },
	{ 0, 0x04, HH_RIGHT, 0, 0, 0, "Right" },
	{ 0, 0x08, HH_LEFT, 0, 0, 0, "Left" },
	{ 0, 0x10, HH_DOWN, 0, 0, 0, "Down" },
	{ 0, 0x20, HH_BUTTON_1, 0, 0, 0, "A" },
	{ 0, 0x40, HH_BUTTON_2, 0, 0, 0, "B" },
	{ 0, 0x80, HH_BUTTON_3, 0, 0, 0, "C" },
	{ 1, 0x01, HH_BUTTON_4, 0, 0, 0, "D" },
	{ 1, 0x02, HH_SOUND, 0, 0, 0, "Sound" },
	{ 1, 0x04, HH_SELECT, 0, 0, 0, "Select" },
	{ 1, 0x08, HH_POWER_OFF, 0, 0, 0, "Power Off" },
	{ 1, 0x10, HH_BUTTON_5, 0, 0, 0, "Pause" },
	{ 1, 0x20, HH_START, 0, 0, 0, "Start" },
	{ 0 },
};

static const struct GameFile files_rzbatfor[] = {
	{ HH_PROGRAM, "12_02.program", 4096, 0x27abdb52 },
	{ HH_MELODY, "12_02.melody", 256, 0xd794746c },
	{ HH_DRAWING_1, "rzbatfor.svg", 652556, 0x4d850489 },
	{ 0 },
};

static const struct GameFile files_rztoshden[] = {
	{ HH_PROGRAM, "ml4", 4096, 0x282c641f },
	{ HH_DRAWING_1, "rztoshden.svg", 857474, 0xe4340f84 },
	{ 0 },
};

static const struct GameFile files_rzindy500[] = {
	{ HH_PROGRAM, "10_22", 4096, 0x99a746d0 },
	{ HH_DRAWING_1, "rzindy500.svg", 533411, 0xcfc85677 },
	{ 0 },
};

static const struct Game games[] = {
	{ "gnw_ball", "", "Game & Watch: Ball", "Nintendo", "1980",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, 0 }, HH_ONE, 1, { { 1671, 1080 } }, files_gnw_ball, buttons_gnw_ball },
	{ "gnw_flagman", "", "Game & Watch: Flagman", "Nintendo", "1980",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1511, 1080 } }, files_gnw_flagman, buttons_gnw_flagman },
	{ "gnw_vermin", "", "Game & Watch: Vermin", "Nintendo", "1980",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, 0 }, HH_ONE, 1, { { 1650, 1080 } }, files_gnw_vermin, buttons_gnw_vermin },
	{ "gnw_fires", "", "Game & Watch: Fire (Silver)", "Nintendo", "1980",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, 0 }, HH_ONE, 1, { { 1646, 1080 } }, files_gnw_fires, buttons_gnw_fires },
	{ "gnw_judge", "", "Game & Watch: Judge (purple version)", "Nintendo", "1980",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1647, 1080 } }, files_gnw_judge, buttons_gnw_judge },
	{ "gnw_judgeo", "gnw_judge", "Game & Watch: Judge (green version)", "Nintendo", "1980",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1647, 1080 } }, files_gnw_judgeo, buttons_gnw_judge },
	{ "gnw_manholeg", "", "Game & Watch: Manhole (Gold)", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1667, 1080 } }, files_gnw_manholeg, buttons_gnw_manholeg },
	{ "gnw_helmet", "", "Game & Watch: Helmet (version CN-17)", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1657, 1080 } }, files_gnw_helmet, buttons_gnw_helmet },
	{ "gnw_helmeto", "gnw_helmet", "Game & Watch: Helmet (version CN-07)", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1657, 1080 } }, files_gnw_helmeto, buttons_gnw_helmet },
	{ "gnw_lion", "", "Game & Watch: Lion", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1646, 1080 } }, files_gnw_lion, buttons_gnw_lion },
	{ "gnw_pchute", "", "Game & Watch: Parachute", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1602, 1080 } }, files_gnw_pchute, buttons_gnw_pchute },
	{ "gnw_octopus", "", "Game & Watch: Octopus", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1586, 1080 } }, files_gnw_octopus, buttons_gnw_octopus },
	{ "gnw_popeye", "", "Game & Watch: Popeye (Wide Screen)", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1604, 1080 } }, files_gnw_popeye, buttons_gnw_popeye },
	{ "gnw_chef", "", "Game & Watch: Chef", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1666, 1080 } }, files_gnw_chef, buttons_gnw_chef },
	{ "gnw_mmouse", "", "Game & Watch: Mickey Mouse (Wide Screen)", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1684, 1080 } }, files_gnw_mmouse, buttons_gnw_mmouse },
	{ "gnw_egg", "gnw_mmouse", "Game & Watch: Egg", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1690, 1080 } }, files_gnw_egg, buttons_gnw_mmouse },
	{ "gnw_fire", "", "Game & Watch: Fire (Wide Screen)", "Nintendo", "1981",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1624, 1080 } }, files_gnw_fire, buttons_gnw_fire },
	{ "gnw_tbridge", "", "Game & Watch: Turtle Bridge", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1587, 1080 } }, files_gnw_tbridge, buttons_gnw_tbridge },
	{ "gnw_fireatk", "", "Game & Watch: Fire Attack", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1655, 1080 } }, files_gnw_fireatk, buttons_gnw_fireatk },
	{ "gnw_stennis", "", "Game & Watch: Snoopy Tennis", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1581, 1080 } }, files_gnw_stennis, buttons_gnw_stennis },
	{ "gnw_opanic", "", "Game & Watch: Oil Panic", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 646 }, { 960, 615 } }, files_gnw_opanic, buttons_gnw_opanic },
	{ "gnw_dkong", "", "Game & Watch: Donkey Kong", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 633 }, { 960, 633 } }, files_gnw_dkong, buttons_gnw_dkong },
	{ "gnw_mickdon", "", "Game & Watch: Mickey & Donald", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R2, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 640 }, { 960, 618 } }, files_gnw_mickdon, buttons_gnw_mickdon },
	{ "gnw_ghouse", "", "Game & Watch: Green House", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 651 }, { 960, 637 } }, files_gnw_ghouse, buttons_gnw_ghouse },
	{ "gnw_dkong2", "", "Game & Watch: Donkey Kong II", "Nintendo", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 620 }, { 960, 618 } }, files_gnw_dkong2, buttons_gnw_dkong2 },
	{ "gnw_mario", "", "Game & Watch: Mario Bros.", "Nintendo", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_SIDE_BY_SIDE, 2, { { 1129, 720 }, { 1130, 720 } }, files_gnw_mario, buttons_gnw_mario },
	{ "gnw_rshower", "", "Game & Watch: Rain Shower", "Nintendo", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_SIDE_BY_SIDE, 2, { { 1063, 720 }, { 1073, 720 } }, files_gnw_rshower, buttons_gnw_rshower },
	{ "gnw_lboat", "", "Game & Watch: Life Boat", "Nintendo", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_SIDE_BY_SIDE, 2, { { 1058, 720 }, { 1028, 720 } }, files_gnw_lboat, buttons_gnw_lboat },
	{ "gnw_pinball", "", "Game & Watch: Pinball", "Nintendo", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 635 }, { 960, 643 } }, files_gnw_pinball, buttons_gnw_pinball },
	{ "gnw_bjack", "", "Game & Watch: Black Jack", "Nintendo", "1985",
		{ SM5_SM512, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 645 }, { 960, 648 } }, files_gnw_bjack, buttons_gnw_bjack },
	{ "gnw_squish", "", "Game & Watch: Squish", "Nintendo", "1986",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 642 }, { 960, 643 } }, files_gnw_squish, buttons_gnw_squish },
	{ "gnw_bsweep", "", "Game & Watch: Bomb Sweeper", "Nintendo", "1987",
		{ SM5_SM512, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 645 }, { 960, 619 } }, files_gnw_bsweep, buttons_gnw_bsweep },
	{ "gnw_sbuster", "", "Game & Watch: Safe Buster", "Nintendo", "1988",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 623 }, { 960, 634 } }, files_gnw_sbuster, buttons_gnw_sbuster },
	{ "gnw_gcliff", "", "Game & Watch: Gold Cliff", "Nintendo", "1988",
		{ SM5_SM512, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 628 }, { 960, 619 } }, files_gnw_gcliff, buttons_gnw_gcliff },
	{ "gnw_zelda", "", "Game & Watch: Zelda", "Nintendo", "1989",
		{ SM5_SM512, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 673 }, { 960, 645 } }, files_gnw_zelda, buttons_gnw_zelda },
	{ "gnw_dkjr", "", "Game & Watch: Donkey Kong Jr. (New Wide Screen)", "Nintendo", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1647, 1080 } }, files_gnw_dkjr, buttons_gnw_dkjr },
	{ "gnw_mariocm", "", "Game & Watch: Mario's Cement Factory (New Wide Screen)", "Nintendo", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1647, 1080 } }, files_gnw_mariocm, buttons_gnw_mariocm },
	{ "gnw_manhole", "", "Game & Watch: Manhole (New Wide Screen)", "Nintendo", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1560, 1080 } }, files_gnw_manhole, buttons_gnw_manhole },
	{ "gnw_tfish", "", "Game & Watch: Tropical Fish", "Nintendo", "1985",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1572, 1080 } }, files_gnw_tfish, buttons_gnw_tfish },
	{ "gnw_smb", "", "Game & Watch: Super Mario Bros. (Crystal Screen)", "Nintendo", "1986",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1768, 1080 } }, files_gnw_smb, buttons_gnw_smb },
	{ "gnw_smbn", "gnw_smb", "Game & Watch: Super Mario Bros. (New Wide Screen)", "Nintendo", "1988",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1677, 1080 } }, files_gnw_smbn, buttons_gnw_smb },
	{ "gnw_climber", "", "Game & Watch: Climber (Crystal Screen)", "Nintendo", "1986",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1756, 1080 } }, files_gnw_climber, buttons_gnw_climber },
	{ "gnw_climbern", "gnw_climber", "Game & Watch: Climber (New Wide Screen)", "Nintendo", "1988",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1677, 1080 } }, files_gnw_climbern, buttons_gnw_climber },
	{ "gnw_bfight", "", "Game & Watch: Balloon Fight (Crystal Screen)", "Nintendo", "1986",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1771, 1080 } }, files_gnw_bfight, buttons_gnw_bfight },
	{ "gnw_bfightn", "gnw_bfight", "Game & Watch: Balloon Fight (New Wide Screen)", "Nintendo", "1988",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1549, 1080 } }, files_gnw_bfightn, buttons_gnw_bfight },
	{ "gnw_mariotj", "", "Game & Watch: Mario The Juggler", "Nintendo", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1630, 1080 } }, files_gnw_mariotj, buttons_gnw_mariotj },
	{ "gnw_mariocmt", "", "Game & Watch: Mario's Cement Factory (Table Top, version CM-72)", "Nintendo", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1046 } }, files_gnw_mariocmt, buttons_gnw_mariocmt },
	{ "gnw_mariocmta", "gnw_mariocmt", "Game & Watch: Mario's Cement Factory (Table Top, version CM-72A)", "Nintendo", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1046 } }, files_gnw_mariocmta, buttons_gnw_mariocmt },
	{ "gnw_snoopyp", "", "Game & Watch: Snoopy (Panorama Screen)", "Nintendo", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1020 } }, files_gnw_snoopyp, buttons_gnw_snoopyp },
	{ "gnw_popeyep", "", "Game & Watch: Popeye (Panorama Screen)", "Nintendo", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1043 } }, files_gnw_popeyep, buttons_gnw_popeyep },
	{ "gnw_dkjrp", "", "Game & Watch: Donkey Kong Jr. (Panorama Screen)", "Nintendo", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1049 } }, files_gnw_dkjrp, buttons_gnw_dkjrp },
	{ "gnw_mbaway", "", "Game & Watch: Mario's Bombs Away", "Nintendo", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1031 } }, files_gnw_mbaway, buttons_gnw_mbaway },
	{ "gnw_mmousep", "", "Game & Watch: Mickey Mouse (Panorama Screen)", "Nintendo", "1984",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1122 } }, files_gnw_mmousep, buttons_gnw_mmousep },
	{ "gnw_dkcirc", "gnw_mmousep", "Game & Watch: Donkey Kong Circus", "Nintendo", "1984",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 1107 } }, files_gnw_dkcirc, buttons_gnw_mmousep },
	{ "gnw_ssparky", "", "Game & Watch: Spitball Sparky", "Nintendo", "1984",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 627, 1080 } }, files_gnw_ssparky, buttons_gnw_ssparky },
	{ "gnw_cgrab", "", "Game & Watch: Crab Grab", "Nintendo", "1984",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 609, 1080 } }, files_gnw_cgrab, buttons_gnw_cgrab },
	{ "gnw_boxing", "", "Micro Vs. System: Boxing", "Nintendo", "1984",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 524 } }, files_gnw_boxing, buttons_gnw_boxing },
	{ "gnw_dkong3", "", "Micro Vs. System: Donkey Kong 3", "Nintendo", "1984",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 563 } }, files_gnw_dkong3, buttons_gnw_dkong3 },
	{ "gnw_dkhockey", "", "Micro Vs. System: Donkey Kong Hockey", "Nintendo", "1984",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 579 } }, files_gnw_dkhockey, buttons_gnw_dkhockey },
	{ "bassmate", "", "Bassmate Computer", "Telko / Nintendo", "1984",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_OVER_UNDER, 2, { { 960, 626 }, { 960, 636 } }, files_bassmate, buttons_bassmate },
	{ "taynyoke", "gnw_octopus", "Tayny okeana", "bootleg (Elektronika)", "1988",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1647, 1080 } }, files_taynyoke, buttons_gnw_octopus },
	{ "vespovar", "gnw_chef", "Vesyolyy povar", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1679, 1080 } }, files_vespovar, buttons_gnw_chef },
	{ "nupogodi", "gnw_mmouse", "Nu, pogodi!", "bootleg (Elektronika)", "1983",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1715, 1080 } }, files_nupogodi, buttons_gnw_mmouse },
	{ "ehockey", "gnw_mmouse", "Hockey (Elektronika)", "bootleg (Elektronika)", "1988",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1782, 1080 } }, files_ehockey, buttons_gnw_mmouse },
	{ "rkosmosa", "gnw_mmouse", "Razvedchiki kosmosa", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1646, 1080 } }, files_rkosmosa, buttons_rkosmosa },
	{ "okhota", "gnw_mmouse", "Okhota", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1632, 1080 } }, files_okhota, buttons_gnw_mmouse },
	{ "biathlon", "gnw_mmouse", "Biathlon", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1633, 1080 } }, files_biathlon, buttons_gnw_mmouse },
	{ "vfutbol", "gnw_mmouse", "Vesyolye futbolisty", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1655, 1080 } }, files_vfutbol, buttons_gnw_mmouse },
	{ "krybolov", "gnw_mmouse", "Kot-rybolov (Elektronika)", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1638, 1080 } }, files_krybolov, buttons_gnw_mmouse },
	{ "kvakazad", "gnw_mmouse", "Kvaka-zadavaka", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1660, 1080 } }, files_kvakazad, buttons_gnw_mmouse },
	{ "nochnyev", "gnw_mmouse", "Nochnye vorishki", "bootleg (Elektronika)", "19??",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1641, 1080 } }, files_nochnyev, buttons_gnw_mmouse },
	{ "kosmicpt", "gnw_mmouse", "Kosmicheskiy polyot", "bootleg (Elektronika)", "19??",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1658, 1080 } }, files_kosmicpt, buttons_gnw_mmouse },
	{ "morataka", "gnw_mmouse", "Morskaja ataka", "bootleg (Elektronika)", "19??",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1648, 1080 } }, files_morataka, buttons_gnw_mmouse },
	{ "atakaast", "gnw_mmouse", "Ataka asteroidov", "bootleg (Elektronika)", "1992",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1620, 1080 } }, files_atakaast, buttons_gnw_mmouse },
	{ "ecircus", "gnw_mmouse", "Circus (Elektronika)", "bootleg (Elektronika)", "19??",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1657, 1080 } }, files_ecircus, buttons_gnw_mmouse },
	{ "naltair", "gnw_mmouse", "Altair (Nauchpribor)", "bootleg (Nauchpribor)", "1991",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1655, 1080 } }, files_naltair, buttons_naltair },
	{ "kosmicmt", "gnw_fire", "Kosmicheskiy most", "bootleg (Elektronika)", "1989",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1673, 1080 } }, files_kosmicmt, buttons_gnw_fire },
	{ "vinnpukh", "gnw_dkjrp", "Vinni-Pukh", "bootleg (Elektronika)", "199?",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1890, 1080 } }, files_vinnpukh, buttons_gnw_dkjrp },
	{ "auslalom", "", "Autoslalom", "Elektronika", "1990",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1732, 1080 } }, files_auslalom, buttons_auslalom },
	{ "elbaskb", "", "Basketbol (Elektronika)", "Elektronika", "199?",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 0, { { 0, 0 } }, files_elbaskb, buttons_elbaskb },
	{ "vesarif", "", "Vesolaya arifmetika", "Elektronika", "1992",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1672, 1080 } }, files_vesarif, buttons_vesarif },
	{ "uchitari", "", "Uchitel' arifmetiki (prototype?)", "Elektronika", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1520, 1080 } }, files_uchitari, buttons_uchitari },
	{ "kdribble", "", "Double Dribble (handheld)", "Konami", "1989",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1524, 1080 } }, files_kdribble, buttons_kdribble },
	{ "kcontra", "", "Contra (handheld)", "Konami", "1989",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1505, 1080 } }, files_kcontra, buttons_kcontra },
	{ "ktopgun", "", "Top Gun (handheld)", "Konami", "1989",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1515, 1080 } }, files_ktopgun, buttons_ktopgun },
	{ "kgradius", "", "Gradius (handheld)", "Konami", "1989",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1420, 1080 } }, files_kgradius, buttons_kgradius },
	{ "ktmnt", "", "Teenage Mutant Ninja Turtles (handheld)", "Konami", "1989",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1505, 1080 } }, files_ktmnt, buttons_ktmnt },
	{ "kskatedie", "", "Skate or Die (Konami, handheld)", "Konami", "1989",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1496, 1080 } }, files_kskatedie, buttons_kskatedie },
	{ "kbilly", "", "The Adventures of Bayou Billy (handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1490, 1080 } }, files_kbilly, buttons_kbilly },
	{ "kbottom9", "", "Bottom of the Ninth (handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1480, 1080 } }, files_kbottom9, buttons_kbottom9 },
	{ "kloneran", "", "The Lone Ranger (handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1497, 1080 } }, files_kloneran, buttons_kloneran },
	{ "knascar", "", "Bill Elliott's NASCAR Racing (handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1491, 1080 } }, files_knascar, buttons_knascar },
	{ "kchqflag", "knascar", "Chequered Flag (handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1482, 1080 } }, files_kchqflag, buttons_knascar },
	{ "kblades", "", "Blades of Steel (handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1516, 1080 } }, files_kblades, buttons_kblades },
	{ "ktmnt2", "", "Teenage Mutant Ninja Turtles II: Splinter Speaks (handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1513, 1080 } }, files_ktmnt2, buttons_ktmnt2 },
	{ "knfl", "", "NFL Football (Konami, handheld)", "Konami", "1990",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1449, 1080 } }, files_knfl, buttons_knfl },
	{ "kst25", "", "Star Trek: 25th Anniversary (handheld)", "Konami", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1464, 1080 } }, files_kst25, buttons_kst25 },
	{ "ktopgun2", "", "Top Gun: Second Mission (handheld)", "Konami", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1496, 1080 } }, files_ktopgun2, buttons_ktopgun2 },
	{ "ktmnt3", "", "Teenage Mutant Ninja Turtles 3: Shredder's Last Stand (handheld)", "Konami", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1593, 1080 } }, files_ktmnt3, buttons_ktmnt3 },
	{ "ktmntbb", "", "Teenage Mutant Ninja Turtles: Basketball", "Konami", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1466, 1080 } }, files_ktmntbb, buttons_ktmntbb },
	{ "kbucky", "", "Bucky O'Hare (handheld)", "Konami", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1490, 1080 } }, files_kbucky, buttons_kbucky },
	{ "kgarfld", "", "Garfield (Konami)", "Konami", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1500, 1080 } }, files_kgarfld, buttons_kgarfld },
	{ "nsmb3", "", "Super Mario Bros. 3 (Nelsonic)", "Nelsonic", "1990",
		{ SM5_SM530, 0, HH_ON_R1, HH_ROWS_ON_S, 0 }, HH_ONE, 1, { { 1203, 1080 } }, files_nsmb3, buttons_gamewatch },
	{ "nsmw", "", "Super Mario World (Nelsonic)", "Nelsonic", "1991",
		{ SM5_SM530, 0, HH_ON_R1, HH_ROWS_ON_S, 0 }, HH_ONE, 1, { { 1190, 1080 } }, files_nsmw, buttons_gamewatch },
	{ "nstarfox", "", "Star Fox (Nelsonic)", "Nelsonic", "1993",
		{ SM5_SM530, 0, HH_ON_R1, HH_ROWS_ON_S, 0 }, HH_ONE, 1, { { 1176, 1080 } }, files_nstarfox, buttons_nstarfox },
	{ "tgaunt", "", "Gauntlet (Tiger)", "Tiger Electronics", "1988",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1425, 1080 } }, files_tgaunt, buttons_tgaunt },
	{ "tddragon", "", "Double Dragon (Tiger)", "Tiger Electronics", "1988",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1467, 1080 } }, files_tddragon, buttons_tddragon },
	{ "tsimquest", "", "Castlevania II: Simon's Quest (Tiger)", "Tiger Electronics", "1988",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1434, 1080 } }, files_tsimquest, buttons_tsimquest },
	{ "tkarnov", "", "Karnov (Tiger)", "Tiger Electronics", "1988",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1477, 1080 } }, files_tkarnov, buttons_tkarnov },
	{ "tvindictr", "", "Vindicators (Tiger)", "Tiger Electronics", "1989",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1459, 1080 } }, files_tvindictr, buttons_tvindictr },
	{ "tgaiden", "", "Ninja Gaiden (Tiger)", "Tiger Electronics", "1989",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1476, 1080 } }, files_tgaiden, buttons_tgaiden },
	{ "tddragon2", "", "Double Dragon II: The Revenge (Tiger)", "Tiger Electronics", "1990",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1451, 1080 } }, files_tddragon2, buttons_tddragon2 },
	{ "tbatman", "", "Batman (Tiger)", "Tiger Electronics", "1989",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1442, 1080 } }, files_tbatman, buttons_tbatman },
	{ "tsharr2", "", "Space Harrier II (Tiger)", "Tiger Electronics", "1990",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1493, 1080 } }, files_tsharr2, buttons_tsharr2 },
	{ "tstrider", "", "Strider (Tiger)", "Tiger Electronics", "1990",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1479, 1080 } }, files_tstrider, buttons_tstrider },
	{ "tgoldnaxe", "", "Golden Axe (Tiger)", "Tiger Electronics", "1990",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1456, 1080 } }, files_tgoldnaxe, buttons_tgoldnaxe },
	{ "trobocop2", "", "Robocop 2 (Tiger)", "Tiger Electronics", "1990",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1487, 1080 } }, files_trobocop2, buttons_trobocop2 },
	{ "taltbeast", "", "Altered Beast (Tiger)", "Tiger Electronics", "1990",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1455, 1080 } }, files_taltbeast, buttons_taltbeast },
	{ "tmegaman3", "", "Mega Man 3 (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1457, 1080 } }, files_tmegaman3, buttons_tmegaman3 },
	{ "tsf2010", "", "Street Fighter 2010: The Final Fight (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1465, 1080 } }, files_tsf2010, buttons_tsf2010 },
	{ "tswampt", "", "Swamp Thing (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1450, 1080 } }, files_tswampt, buttons_tswampt },
	{ "tspidman", "", "Spider-Man (Tiger, 1991 version)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1440, 1080 } }, files_tspidman, buttons_tspidman },
	{ "txmen", "", "X-Men (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1467, 1080 } }, files_txmen, buttons_txmen },
	{ "tddragon3", "", "Double Dragon 3: The Rosetta Stone (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1514, 1080 } }, files_tddragon3, buttons_tddragon3 },
	{ "tflash", "", "The Flash (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 7 }, HH_ONE, 1, { { 1444, 1080 } }, files_tflash, buttons_tflash },
	{ "trobhood", "tgaunt", "Robin Hood (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1468, 1080 } }, files_trobhood, buttons_trobhood },
	{ "tpitfight", "", "Pit-Fighter (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1447, 1080 } }, files_tpitfight, buttons_tpitfight },
	{ "trockteer", "trobocop2", "The Rocketeer (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1463, 1080 } }, files_trockteer, buttons_trockteer },
	{ "tmchammer", "", "MC Hammer: U Can't Touch This (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1471, 1080 } }, files_tmchammer, buttons_tmchammer },
	{ "tbtoads", "", "Battletoads (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1454, 1080 } }, files_tbtoads, buttons_tbtoads },
	{ "thook", "", "Hook (Tiger)", "Tiger Electronics", "1991",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1489, 1080 } }, files_thook, buttons_thook },
	{ "tbttf", "", "Back to the Future (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1466, 1080 } }, files_tbttf, buttons_tbttf },
	{ "taddams", "", "The Addams Family (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1464, 1080 } }, files_taddams, buttons_taddams },
	{ "thalone", "", "Home Alone (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1448, 1080 } }, files_thalone, buttons_thalone },
	{ "tgaiden3", "", "Ninja Gaiden III (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1474, 1080 } }, files_tgaiden3, buttons_tgaiden3 },
	{ "txmenpx", "", "X-Men: Project X (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1464, 1080 } }, files_txmenpx, buttons_txmenpx },
	{ "thalone2", "", "Home Alone 2: Lost in New York (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1454, 1080 } }, files_thalone2, buttons_thalone2 },
	{ "tsonic", "", "Sonic The Hedgehog (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM511, 0, HH_ON_R1_S1, HH_ROWS_FROM_S2, 5 }, HH_ONE, 1, { { 1517, 1080 } }, files_tsonic, buttons_tsonic },
	{ "trobocop3", "", "Robocop 3 (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1464, 1080 } }, files_trobocop3, buttons_trobocop3 },
	{ "tdummies", "", "The Incredible Crash Dummies (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1441, 1080 } }, files_tdummies, buttons_tdummies },
	{ "tsfight2", "", "Street Fighter II (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1444, 1080 } }, files_tsfight2, buttons_tsfight2 },
	{ "twworld", "", "Wayne's World (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1429, 1080 } }, files_twworld, buttons_twworld },
	{ "tjpark", "", "Jurassic Park (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1454, 1080 } }, files_tjpark, buttons_tjpark },
	{ "tsonic2", "", "Sonic The Hedgehog 2 (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM511, 0, HH_ON_R1_S1, HH_ROWS_FROM_S2, 5 }, HH_ONE, 1, { { 1475, 1080 } }, files_tsonic2, buttons_tsonic2 },
	{ "tsddragon", "", "Super Double Dragon (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1503, 1080 } }, files_tsddragon, buttons_tsddragon },
	{ "tdennis", "", "Dennis the Menace (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1467, 1080 } }, files_tdennis, buttons_tdennis },
	{ "tnmarebc", "", "Nightmare Before Christmas (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_S5_S6_TIED, 5 }, HH_ONE, 1, { { 1456, 1080 } }, files_tnmarebc, buttons_tnmarebc },
	{ "ttransf2", "", "Transformers: Generation 2 (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1476, 1080 } }, files_ttransf2, buttons_ttransf2 },
	{ "topaliens", "", "Operation: Aliens (Tiger)", "Tiger Electronics", "1994",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1450, 1080 } }, files_topaliens, buttons_topaliens },
	{ "tmkombat", "", "Mortal Kombat (Tiger)", "Tiger Electronics", "1993",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1468, 1080 } }, files_tmkombat, buttons_tmkombat },
	{ "tshadow", "", "The Shadow (Tiger)", "Tiger Electronics", "1994",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1484, 1080 } }, files_tshadow, buttons_tshadow },
	{ "tskelwarr", "", "Skeleton Warriors: The Dark Crusade (Tiger)", "Tiger Electronics", "1994",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1444, 1080 } }, files_tskelwarr, buttons_tskelwarr },
	{ "tbatfor", "", "Batman Forever: Double Dose of Doom (Tiger)", "Tiger Electronics", "1995",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1493, 1080 } }, files_tbatfor, buttons_tbatfor },
	{ "tjdredd", "", "Judge Dredd (Tiger)", "Tiger Electronics", "1995",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1444, 1080 } }, files_tjdredd, buttons_tjdredd },
	{ "tapollo13", "", "Apollo 13 (Tiger)", "Tiger Electronics", "1995",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1467, 1080 } }, files_tapollo13, buttons_tapollo13 },
	{ "tgoldeye", "", "007: GoldenEye (Tiger)", "Tiger Electronics", "1996",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1461, 1080 } }, files_tgoldeye, buttons_tgoldeye },
	{ "tkazaam", "", "Kazaam (Tiger)", "Tiger Electronics", "1996",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 6 }, HH_ONE, 1, { { 1452, 1080 } }, files_tkazaam, buttons_tkazaam },
	{ "tsjam", "", "Space Jam (Tiger)", "Tiger Electronics", "1996",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1421, 1080 } }, files_tsjam, buttons_tsjam },
	{ "tinday", "", "Independence Day (Tiger)", "Tiger Electronics", "1996",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_S, 5 }, HH_ONE, 1, { { 1463, 1080 } }, files_tinday, buttons_tinday },
	{ "tbatmana", "", "Batman: The Animated Series (Tiger)", "Tiger Electronics", "1992",
		{ SM5_SM511, 0, HH_ON_R1_S1, HH_ROWS_FROM_S2, 6 }, HH_ONE, 1, { { 1478, 1080 } }, files_tbatmana, buttons_tbatmana },
	{ "tmigmax", "", "Mighty Max (Tiger)", "Tiger Electronics", "1994",
		{ SM5_SM511, 0, HH_ON_R1_S1, HH_ROWS_FROM_S2, 6 }, HH_ONE, 1, { { 1474, 1080 } }, files_tmigmax, buttons_tmigmax },
	{ "tgargnf", "", "Gargoyles: Night Flight (Tiger)", "Tiger Electronics", "1995",
		{ SM5_SM511, 0, HH_ON_R1_S1, HH_ROWS_FROM_S2, 6 }, HH_ONE, 1, { { 1479, 1080 } }, files_tgargnf, buttons_tgargnf },
	{ "tsuperman", "tgargnf", "Superman (Tiger)", "Tiger Electronics", "1996",
		{ SM5_SM511, 0, HH_ON_R1_S1, HH_ROWS_FROM_S2, 6 }, HH_ONE, 1, { { 1487, 1080 } }, files_tsuperman, buttons_tsuperman },
	{ "trshutvoy", "", "Shuttle Voyage", "Tronica", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1496, 1080 } }, files_trshutvoy, buttons_trshutvoy },
	{ "tigarden", "trshutvoy", "Thief in Garden", "Tronica", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1515, 1080 } }, files_tigarden, buttons_trshutvoy },
	{ "trsrescue", "", "Space Rescue", "Tronica", "1982",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1533, 1080 } }, files_trsrescue, buttons_trsrescue },
	{ "trthuball", "trsrescue", "Thunder Ball (Tronica)", "Tronica", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1599, 1080 } }, files_trthuball, buttons_trsrescue },
	{ "trsgkeep", "", "Super Goal Keeper", "Tronica", "1983",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1465, 1080 } }, files_trsgkeep, buttons_trsgkeep },
	{ "trspacmis", "", "Space Mission (Tronica)", "Tronica", "1982",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1601, 1080 } }, files_trspacmis, buttons_trspacmis },
	{ "trspider", "trspacmis", "Spider (Tronica)", "Tronica", "1982",
		{ SM5_SM5A, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_ON_R, HH_NO_LINE }, HH_ONE, 1, { { 1597, 1080 } }, files_trspider, buttons_trspacmis },
	{ "trspacadv", "", "Space Adventure", "Tronica", "1982",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1532, 1080 } }, files_trspacadv, buttons_trspacadv },
	{ "trtreisl", "", "Treasure Island (Tronica)", "Tronica", "1983",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_SIDE_BY_SIDE, 3, { { 525, 675 }, { 870, 675 }, { 525, 675 } }, files_trtreisl, buttons_trtreisl },
	{ "trdivadv", "", "Diver's Adventure", "Tronica", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1520, 1080 } }, files_trdivadv, buttons_trdivadv },
	{ "trclchick", "trdivadv", "Clever Chicken", "Tronica", "1983",
		{ SM5_SM510, 2, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 811, 1080 } }, files_trclchick, buttons_trclchick },
	{ "nummunch", "", "Electronic Number Muncher", "VTech", "1989",
		{ SM5_SM511, 0, HH_ON_R1, HH_ROWS_ON_S, HH_NO_LINE }, HH_ONE, 1, { { 1920, 875 } }, files_nummunch, buttons_nummunch },
	{ "rzbatfor", "", "R-Zone: Batman Forever", "Tiger Electronics", "1995",
		{ SM5_SM512, 0, HH_ON_R1_OR_S3, HH_ROWS_RZONE_2, HH_NO_LINE }, HH_ONE, 1, { { 1368, 1080 } }, files_rzbatfor, buttons_rzone },
	{ "rztoshden", "", "R-Zone: Battle Arena Toshinden", "Tiger Electronics", "1996",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_RZONE_1, HH_NO_LINE }, HH_ONE, 1, { { 1392, 1080 } }, files_rztoshden, buttons_rzone },
	{ "rzindy500", "", "R-Zone: Indy 500", "Tiger Electronics", "1996",
		{ SM5_SM510, SM5_R_DIRECT, HH_ON_R1, HH_ROWS_RZONE_1, HH_NO_LINE }, HH_ONE, 1, { { 1425, 1080 } }, files_rzindy500, buttons_rzone },
};
