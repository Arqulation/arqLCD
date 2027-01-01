/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// What the instructions do was learned from MAME's SM510 devices (hap and others), which cite Sharp's data books;
// docs/ROADMAP.md says what is still to be checked against the books themselves.

#include "sm5xx/sm5xx.h"

#include <string.h>

enum { STEP = 0x3f };

static uint16_t address(unsigned high, unsigned page, unsigned step) {
	return (uint16_t) ((high & 3) << 10 | (page & 15) << 6 | (step & STEP));
}

static uint8_t romAt(const struct Sm5xx* s, const uint8_t* rom, unsigned at) {
	if (s->model == SM5_SM5A) {
		at &= 0x7ff;
		return rom[at < 0x700 ? at : 0x700 | (at & STEP)];      // the last four pages are one
	}
	return (at & 0x3ff) < 0x2c0 ? rom[at & 0xfff] : 0;          // 11 pages in each of four parts
}

// The step counter is a shift register whose new bit is 1 when its two lowest are alike
static void nextStep(struct Sm5xx* s) {
	unsigned const step = s->pc & STEP;
	unsigned const in = ~(step ^ step >> 1) & 1;
	s->pc = (uint16_t) ((s->pc & ~STEP) | step >> 1 | in << 5);
}

static uint8_t fetch(struct Sm5xx* s, const uint8_t* rom) {
	uint8_t const byte = romAt(s, rom, s->pc);
	nextStep(s);
	return byte;
}

static uint8_t* digit(struct Sm5xx* s) {
	unsigned row = s->bm, column = s->bl;
	if (s->model == SM5_SM5A) {
		row = row > 4 ? 4 : row;              // five rows of thirteen; what is past them is the last again
		column = column > 12 ? 12 : column;
	} else if (s->last == 0x02) {
		row |= 4;                             // SBM, for the one instruction after it
	}
	return &s->ram[row << 4 | column];
}

static void call(struct Sm5xx* s, uint16_t to) {
	s->stack[1] = s->stack[0];
	s->stack[0] = s->pc;
	s->pc = to;
}

static void comeBack(struct Sm5xx* s) {
	s->pc = s->stack[0];
	if (s->model != SM5_SM5A) {
		s->stack[0] = s->stack[1];
	}
	s->inSub = 0;
}

static void increment(struct Sm5xx* s) {
	s->bl = (s->bl + 1) & 15;
	s->skip = s->bl == (s->model == SM5_SM5A ? 8 : 0);
}

static void decrement(struct Sm5xx* s) {
	s->bl = (s->bl - 1) & 15;
	s->skip = s->bl == 15;
}

// The instructions every model has, at the same numbers; false if it isn't one
static bool common(struct Sm5xx* s, uint8_t op) {
	uint8_t const bit = (uint8_t) (1 << (op & 3));
	uint8_t* const m = digit(s);
	uint8_t const was = s->a;
	switch (op) {
	case 0x00: return true;                                          // SKIP
	case 0x04: case 0x05: case 0x06: case 0x07: *m &= ~bit; return true;      // RM
	case 0x0c: case 0x0d: case 0x0e: case 0x0f: *m |= bit; return true;       // SM
	case 0x08: s->a = (s->a + *m) & 15; return true;                 // ADD
	case 0x09:                                                       // ADD11
		s->a += *m + s->c;
		s->c = s->skip = s->a >> 4;
		s->a &= 15;
		return true;
	case 0x0a: s->a ^= 15; return true;                              // COMA
	case 0x0b: s->a = s->bl; s->bl = was; return true;               // EXBLA
	case 0x10: case 0x11: case 0x12: case 0x13:                      // EXC
	case 0x14: case 0x15: case 0x16: case 0x17:                      // EXCI
	case 0x1c: case 0x1d: case 0x1e: case 0x1f:                      // EXCD
		s->a = *m;
		*m = was;
		s->bm ^= op & 3;
		if ((op & 0x0c) == 0x04) {
			increment(s);
		} else if ((op & 0x0c) == 0x0c) {
			decrement(s);
		}
		return true;
	case 0x18: case 0x19: case 0x1a: case 0x1b: s->a = *m; s->bm ^= op & 3; return true;      // LDA
	case 0x51: s->skip = s->b; return true;                          // TB
	case 0x52: s->skip = !s->c; return true;                         // TC
	case 0x53: s->skip = s->a == *m; return true;                    // TAM
	case 0x54: case 0x55: case 0x56: case 0x57: s->skip = (*m & bit) != 0; return true;       // TMI
	case 0x58: s->skip = !s->second; s->second = 0; return true;     // TIS
	case 0x5a: s->skip = !s->a; return true;                         // TA0
	case 0x5b: s->skip = s->a == s->bl; return true;                 // TABL
	case 0x64: increment(s); return true;                            // INCB
	case 0x66: s->c = 0; return true;                                // RC
	case 0x67: s->c = 1; return true;                                // SC
	case 0x6a: s->a = s->k & 15; return true;                        // KTA
	case 0x6c: decrement(s); return true;                            // DECB
	case 0x6e: comeBack(s); return true;                             // RTN0
	case 0x6f: comeBack(s); s->skip = 1; return true;                // RTN1
	}
	if ((op & 0xf0) == 0x20) {                                       // LAX: the first of several in a row counts
		if ((s->last & 0xf0) != 0x20) {
			s->a = op & 15;
		}
		return true;
	}
	if ((op & 0xf0) == 0x30) {                                       // ADX, which doesn't skip when it adds ten
		s->a += op & 15;
		s->skip = s->a > 15 && op != 0x3a;
		s->a &= 15;
		return true;
	}
	return false;
}

// --- The SM510

static void sm510(struct Sm5xx* s, const uint8_t* rom, uint8_t op, uint8_t second, uint16_t at) {
	if (op >= 0xc0) {                                                // TM: a call through the table in page 0
		uint8_t const to = romAt(s, rom, op & STEP);
		call(s, address(to >> 6, 4, to));
		return;
	}
	if (op >= 0x80) {                                                // T
		s->pc = (uint16_t) ((s->pc & ~STEP) | (op & STEP));
		return;
	}
	if (op >= 0x7c) {                                                // TML
		call(s, address(second >> 6, op & 3, second));
		return;
	}
	if (op >= 0x70) {                                                // TL
		s->pc = address(second >> 6, op & 15, second);
		return;
	}
	if ((op & 0xf0) == 0x40) {                                       // LB
		s->bm = (s->bm & 4) | (op & 3);
		s->bl = (op & 12) ? 12 | (op >> 2 & 3) : 0;
		return;
	}
	switch (op) {
	case 0x01: s->bp = s->a; break;                                  // ATBP
	case 0x02: break;                                                // SBM (see digit)
	case 0x03: s->pc = (uint16_t) ((at & ~15) | s->a); break;        // ATPL
	case 0x59: s->l = s->a; break;                                   // ATL
	case 0x5d: s->halted = 1; break;                                 // CEND
	case 0x5e: s->skip = s->ba; break;                               // TAL
	case 0x5f: s->bl = second & 15; s->bm = second >> 4 & 7; break;  // LBL
	case 0x60: s->y = s->a; break;                                   // ATFC
	case 0x61: s->r = s->a; break;                                   // ATR
	case 0x62: s->w = (uint8_t) (s->w << 1); break;                  // WR
	case 0x63: s->w = (uint8_t) (s->w << 1 | 1); break;              // WS
	case 0x65: s->divider = 0; break;                                // IDIV
	case 0x68: s->skip = s->divider >> 14 & 1; break;                // TF1
	case 0x69: s->skip = s->divider >> 11 & 1; break;                // TF4
	case 0x6b: {                                                     // ROT
		uint8_t const out = s->a & 1;
		s->a = (uint8_t) (s->a >> 1 | s->c << 3);
		s->c = out;
		break;
	}
	case 0x6d: s->bleeder = s->c; break;                             // BDC
	}
}

// --- The SM5A

// The seven segments of a digit, in two halves: the mask's standard set
static uint8_t digitHalf(const struct Sm5xx* s) {
	static const uint8_t halves[2][16] = {
		{ 0xe, 0x0, 0xc, 0x8, 0x2, 0xa, 0xe, 0x2, 0xe, 0xa, 0x0, 0x0, 0x2, 0xa, 0x2, 0x2 },
		{ 0xb, 0x9, 0x7, 0xf, 0xd, 0xe, 0xe, 0xb, 0xf, 0xf, 0x4, 0x0, 0xd, 0xe, 0x4, 0x0 },
	};
	unsigned const half = s->bp >> 3 & 1;
	return halves[half][s->a] | (half ? 0 : s->mark);
}

static void shiftIn(struct Sm5xx* s, uint8_t segments) {
	memmove(s->shifted, s->shifted + 1, sizeof(s->shifted) - 1);
	s->shifted[sizeof(s->shifted) - 1] = segments;
}

static void sm5a(struct Sm5xx* s, uint8_t op, uint8_t second) {
	unsigned const page = s->stack[0] >> 6 & 15;                     // for a long jump: SSR sets it, a call saves over it
	if (op >= 0xc0) {                                                // TRS
		if (s->inSub) {                                              // (in a subroutine: a jump within its four pages)
			s->pc = (uint16_t) ((s->pc & ~0xff) | (op << 2 & 0xc0) | (op & 15));
			return;
		}
		bool const far = (s->last & 0xf0) == 0x70;
		call(s, far ? address(s->cb, page, op) : address(0, 0, op));
		s->inSub = 1;
		return;
	}
	if (op >= 0x80) {                                                // TR
		s->pc = s->inSub ? (uint16_t) ((s->pc & ~STEP) | (op & STEP)) : address(s->cb, page, op);
		return;
	}
	if (op >= 0x70) {                                                // SSR
		s->stack[0] = (uint16_t) ((s->stack[0] & ~0x3c0) | (op & 15) << 6);
		return;
	}
	if ((op & 0xf0) == 0x40) {                                       // LB
		s->bm = op & 3;
		s->bl = (op & 12) ? 8 | (op >> 2 & 3) : 0;
		return;
	}
	switch (op) {
	case 0x01: s->r = s->a; break;                                   // ATR
	case 0x02: s->bm |= 4; break;                                    // SBM
	case 0x03: s->bp = s->a; break;                                  // ATBP
	case 0x50: s->skip = s->ba; break;                               // TAL
	case 0x59: memcpy(s->shown + 7, s->shifted + 7, 2); break;       // PTW
	case 0x5c: memcpy(s->shown, s->shifted, sizeof(s->shown)); break;      // TW
	case 0x5d: shiftIn(s, digitHalf(s)); break;                      // DTW
	case 0x5e:
		if (second == 0x00) {                                        // CEND
			s->halted = 1;
		} else if (second == 0x04) {                                 // DTA
			s->a = s->divider >> 11 & 15;
		}
		break;
	case 0x5f: s->bl = second & 15; s->bm = second >> 4 & 7; break;  // LBL
	case 0x60: s->bp ^= 8; break;                                    // COMCN
	case 0x61: s->shifted[7] = s->shifted[8]; s->shifted[8] = digitHalf(s); break;      // PDTW
	case 0x62: shiftIn(s, s->a & 7); break;                          // WR
	case 0x63: shiftIn(s, s->a | 8); break;                          // WS
	case 0x65: s->divider &= 0x3f; break;                            // IDIV, which leaves the first six bits
	case 0x68: s->mark = 0; s->a = 0; break;                         // RMF
	case 0x69: s->mark = 1; break;                                   // SMF
	case 0x6b: s->bm &= 3; break;                                    // RBM
	case 0x6d: s->cb ^= 1; break;                                    // COMCB
	}
}

// --- The clock

static unsigned instruction(struct Sm5xx* s, const uint8_t* rom) {
	bool const old = s->model == SM5_SM5A;
	uint16_t const at = s->pc;
	uint8_t const op = fetch(s, rom);
	bool const two = op == 0x5f || (old ? op == 0x5e : (op & 0xf0) == 0x70);
	uint8_t const second = two ? fetch(s, rom) : 0;
	unsigned cycles = two ? 2 : 1;
	if (s->skip) {
		s->skip = 0;
		s->last = 0;
		return cycles;
	}
	if (!common(s, op)) {
		if (old) {
			sm5a(s, op, second);
		} else {
			sm510(s, rom, op, second, at);
			cycles += op >= 0xc0;
		}
	}
	s->last = op;
	return cycles;
}

void sm5Clock(struct Sm5xx* s, const uint8_t* rom) {
	s->divider = (s->divider + 1) & 0x7fff;
	s->second |= !s->divider;
	if (s->wait) {
		s->wait--;
		return;
	}
	unsigned cycles = 1;
	if (!s->halted) {
		cycles = instruction(s, rom);
	} else if (s->k || s->second) {
		s->halted = 0;
		s->cb = 0;
		s->pc = s->model == SM5_SM5A ? address(0, 0, 0) : address(1, 0, 0);
	} else {
		return;
	}
	s->wait = (uint8_t) (cycles * 2 - 1);
}

void sm5Reset(struct Sm5xx* s) {
	s->skip = s->halted = s->last = s->wait = 0;
	s->bp = 1;
	s->bleeder = s->y = 0;
	s->r = 0;
	s->pc = address(3, 7, 0);
	if (s->model == SM5_SM5A) {
		s->pc = address(0, 15, 0);
		s->stack[0] = s->pc;
		s->divider &= 0x3f;
		s->second = 1;
		s->cb = s->inSub = 0;
		s->r = 15;
	}
}

void sm5Power(struct Sm5xx* s, enum Sm5Model model, uint8_t rBit) {
	memset(s, 0, sizeof(*s));
	s->model = (uint8_t) model;
	s->rBit = rBit;
	s->ba = s->b = 1;        // (held up inside the chip)
	sm5Reset(s);
}

uint8_t sm5R(const struct Sm5xx* s) {
	unsigned const wave = s->rBit == SM5_R_DIRECT ? 1 : s->divider >> s->rBit & 1;
	if (s->model == SM5_SM5A) {
		return ~s->r & (14 | wave);                 // upside down, and only R1 from the divider
	}
	return s->rBit == SM5_R_DIRECT ? s->r & 3 : s->r & (wave ? 1 : 2);      // R2 is R1's opposite
}

uint16_t sm5Segments(const struct Sm5xx* s, unsigned group, unsigned common) {
	if (!(s->bp & 1) || s->bleeder) {
		return 0;
	}
	if (s->model == SM5_SM5A) {
		return group > 8 || common > 1 ? 0 : common ? s->shifted[group] : s->shown[group];
	}
	if (group == 2) {                               // bs: L blinks by Y once a second, and X is its second pin
		unsigned const on = s->l & ~(s->divider >> 14 & 1 ? s->y : 0);
		return (uint16_t) ((on >> common & 1) | (s->x << 1 >> common & 2));
	}
	uint16_t pins = 0;
	for (unsigned i = 0; group < 2 && i < 16; i++) {
		pins |= (uint16_t) ((s->ram[0x60 + group * 16 + i] >> common & 1) << i);
	}
	return pins;
}

bool sm5Loaded(struct Sm5xx* s, enum Sm5Model model, uint8_t rBit) {
	if (s->model != model || s->rBit != rBit) {
		return false;
	}
	uint8_t* const digits[] = { &s->a, &s->bl, &s->r, &s->bp, &s->l, &s->x, &s->y, &s->k };
	uint8_t* const flags[] = { &s->c, &s->skip, &s->halted, &s->second, &s->bleeder, &s->cb, &s->inSub, &s->mark, &s->ba, &s->b };
	for (unsigned i = 0; i < sizeof(digits) / sizeof(*digits); i++) {
		*digits[i] &= 15;
	}
	for (unsigned i = 0; i < sizeof(flags) / sizeof(*flags); i++) {
		*flags[i] &= 1;
	}
	for (unsigned i = 0; i < sizeof(s->ram); i++) {
		s->ram[i] &= 15;
	}
	for (unsigned i = 0; i < sizeof(s->shown); i++) {
		s->shown[i] &= 15;
		s->shifted[i] &= 15;
	}
	s->bm &= 7;
	s->wait &= 7;
	s->pc &= 0xfff;
	s->stack[0] &= 0xfff;
	s->stack[1] &= 0xfff;
	s->divider &= 0x7fff;
	return true;
}
