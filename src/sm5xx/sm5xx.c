/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */

// From Sharp's Microcomputers Data Book of 1990 (SM510, SM511/SM512, SM530, and the SM500, whose instructions are the SM5A's)
// and its MOS Semiconductor Data Book of 1986 (SM-5A). What they leave open was learned from MAME's SM510 devices (hap and
// others); docs/ROADMAP.md lists it.

#include "sm5xx/sm5xx.h"

#include <string.h>

enum {
	STEP = 0x3f,
	START_CLOCKS = SM5_CLOCK / 2,      // from the ACL pin's release to the first instruction: "about 0.5 sec"
};

static uint16_t address(unsigned high, unsigned page, unsigned step) {
	return (uint16_t) ((high & 3) << 10 | (page & 15) << 6 | (step & STEP));
}

static uint8_t romAt(const struct Sm5xx* s, const uint8_t* rom, unsigned at) {
	if (s->model == SM5_SM5A) {
		at &= 0x7ff;
		return rom[at < 0x700 ? at : 0x700 | (at & STEP)];      // the last four pages are one
	}
	if (s->model != SM5_SM510) {
		return rom[at & (s->model == SM5_SM530 ? 0x7ff : 0xfff)];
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
	} else if (s->model == SM5_SM530) {
		row |= s->last == 0x72 ? 4 : 0;       // SABM and SABL, for the one instruction after them
		column |= s->last == 0x73 ? 8 : 0;
		row &= row > 3 ? 5 : 7;               // the LCD's rows, 4 and 5, are 6 and 7 too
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
	if (s->model != SM5_SM5A && s->model != SM5_SM530) {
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

// The instructions all but the SM530 have at the same numbers; false if it isn't one
static bool common(struct Sm5xx* s, uint8_t op) {
	uint8_t const bit = (uint8_t) (1 << (op & 3));
	uint8_t* const m = digit(s);
	uint8_t const was = s->a;
	switch (op) {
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

// --- The SM510, SM511 and SM512

static void longJump(struct Sm5xx* s, uint8_t op, uint8_t second) { s->pc = address(second >> 6, op & 15, second); }
static void longCall(struct Sm5xx* s, uint8_t op, uint8_t second) { call(s, address(second >> 6, op & 3, second)); }

static void rotate(struct Sm5xx* s) {
	uint8_t const out = s->a & 1;
	s->a = (uint8_t) (s->a >> 1 | s->c << 3);
	s->c = out;
}

static void sm510(struct Sm5xx* s, uint8_t op, uint8_t second) {
	switch (op) {
	case 0x01: s->bp = s->a; break;                                  // ATBP
	case 0x60: s->y = s->a; break;                                   // ATFC
	case 0x61: s->r = s->a; break;                                   // ATR
	case 0x62: case 0x63: s->s = s->w; break;                        // (its shift register is what the S pins show)
	case 0x68: s->skip = s->divider >> 14 & 1; break;                // TF1
	case 0x69: s->skip = s->divider >> 11 & 1; break;                // TF4
	case 0x6a: s->a = s->k & 15; break;                              // KTA
	case 0x6b: rotate(s); break;                                     // ROT
	case 0x6d: s->bleeder = s->c; break;                             // BDC
	case 0x70: case 0x71: case 0x72: case 0x73: case 0x74: case 0x75: case 0x76: case 0x77:
	case 0x78: case 0x79: case 0x7a: case 0x7b: longJump(s, op, second); break;      // TL
	case 0x7c: case 0x7d: case 0x7e: case 0x7f: longCall(s, op, second); break;      // TML
	}
}

static void sm511(struct Sm5xx* s, uint8_t op, uint8_t second) {
	switch (op) {
	case 0x00: rotate(s); break;                                     // ROT
	case 0x01: s->a = s->divider >> 11 & 15; break;                  // DTA
	case 0x50: s->a = s->k & 15; break;                              // KTA
	case 0x5c: s->x = s->a; break;                                   // ATX
	case 0x60:
		switch (second) {
		case 0x30: s->melody = 0; break;                             // RME
		case 0x31: s->melody = 1; break;                             // SME
		case 0x32: s->skip = s->melodyEnd; s->melodyEnd = 0; break;  // TMEL
		case 0x33: s->y = s->a; break;                               // ATFC
		case 0x34: s->bleeder = s->c; break;                         // BDC
		case 0x35: s->bp = s->a; break;                              // ATBP
		case 0x36: s->cycle = 2; break;                              // the system clock at 16 kHz
		case 0x37: s->cycle = 4; break;                              // and at 8 kHz
		}
		break;
	case 0x61: s->note = second; s->noteTime = 0; break;             // PRE
	case 0x68: case 0x69: case 0x6a: case 0x6b: longCall(s, op, second); break;      // TML
	case 0x6d: s->s = s->w; break;                                   // PTW
	default:
		if (op >= 0x70) {
			longJump(s, op, second);                                 // TL
		}
	}
}

static void sm51x(struct Sm5xx* s, const uint8_t* rom, uint8_t op, uint8_t second, uint16_t at) {
	if (op >= 0xc0) {                                                // TM: a call through the table in page 0
		uint8_t const to = romAt(s, rom, op & STEP);
		call(s, address(to >> 6, 4, to));
		return;
	}
	if (op >= 0x80) {                                                // T
		s->pc = (uint16_t) ((s->pc & ~STEP) | (op & STEP));
		return;
	}
	if ((op & 0xf0) == 0x40) {                                       // LB
		s->bm = (s->bm & 4) | (op & 3);
		s->bl = (op & 12) ? 12 | (op >> 2 & 3) : 0;
		return;
	}
	switch (op) {
	case 0x02: return;                                               // SBM (see digit)
	case 0x03: s->pc = (uint16_t) ((at & ~15) | s->a); return;       // ATPL
	case 0x59: s->l = s->a; return;                                  // ATL
	case 0x5d: s->halted = 1; return;                                // CEND
	case 0x5e: s->skip = s->ba; return;                              // TAL
	case 0x5f: s->bl = second & 15; s->bm = second >> 4 & 7; return; // LBL
	case 0x62: s->w = (uint8_t) (s->w << 1); break;                  // WR
	case 0x63: s->w = (uint8_t) (s->w << 1 | 1); break;              // WS
	case 0x65: s->divider = 0; return;                               // IDIV
	}
	if (s->model == SM5_SM510) {
		sm510(s, op, second);
	} else {
		sm511(s, op, second);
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
		bool const far = (s->last & 0xf0) == 0x70;                   // (near, it is to the first page of the second half)
		call(s, far ? address(s->cb, page, op) : address(1, 0, op));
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
	case 0x6a: s->a = s->k & 15; break;                              // KTA
	case 0x6b: s->bm &= 3; break;                                    // RBM
	case 0x6d: s->cb ^= 1; break;                                    // COMCB
	}
}

// --- The SM530

static void sm530(struct Sm5xx* s, const uint8_t* rom, uint8_t op, uint8_t second, uint16_t at) {
	uint8_t const bit = (uint8_t) (1 << (op & 3));
	uint8_t* const m = digit(s);
	uint8_t const was = s->a;
	if (op >= 0xc0) {                                                // TRS: a call through the table in page 14, to pages 0 to 7
		uint8_t const to = romAt(s, rom, 14 << 6 | (op & STEP));
		call(s, (uint16_t) ((to >> 3 & 4) << 6 | (to >> 6 & 3) << 6 | (to & 31)));
		return;
	}
	if (op >= 0x80) {                                                // TR
		s->pc = (uint16_t) ((s->pc & ~STEP) | (op & STEP));
		return;
	}
	switch (op >> 4) {
	case 0x0:                                                        // ADX
		s->a += op;
		s->skip = s->a >> 4;
		s->a &= 15;
		return;
	case 0x1: s->a = (s->last >> 4) == 1 ? s->a : op & 15; return;   // LAX
	case 0x2:                                                        // LDA, EXC, EXCI, EXCD
		s->a = *m;
		*m = op < 0x24 ? *m : was;
		s->bm ^= op & 3;
		if (op >= 0x2c) {
			decrement(s);
		} else if (op >= 0x28) {
			increment(s);
		}
		return;
	case 0x3: s->bm = op >> 2 & 3; s->bl = (op << 2 & 8) | 6 | (op & 1); return;      // LB
	}
	switch (op) {
	case 0x40: case 0x41: case 0x42: case 0x43: *m &= ~bit; break;   // RM
	case 0x44: case 0x45: case 0x46: case 0x47: *m |= bit; break;    // SM
	case 0x48: case 0x49: case 0x4a: case 0x4b: s->skip = (*m & bit) != 0; break;     // TM
	case 0x4c: increment(s); break;                                  // INCB
	case 0x4d: decrement(s); break;                                  // DECB
	case 0x4e: s->display = 0; break;                                // RDS
	case 0x4f: s->display = 1; break;                                // SDS
	case 0x50: s->a = s->k & 15; break;                              // KTA
	case 0x51: s->a = s->k >> 4; break;                              // KETA
	case 0x52: s->a = s->tenths; break;                              // DTA
	case 0x53: s->a ^= 15; break;                                    // COMA
	case 0x54: s->a = (s->a + *m) & 15; break;                       // ADD
	case 0x55:                                                       // ADDC
		s->a += *m + s->c;
		s->c = s->skip = s->a >> 4;
		s->a &= 15;
		break;
	case 0x56: s->c = 0; break;                                      // RC
	case 0x57: s->c = 1; break;                                      // SC
	case 0x58: s->skip = s->a == s->bl; break;                       // TABL
	case 0x59: s->skip = s->a == *m; break;                          // TAM
	case 0x5a: s->a = s->bl; s->bl = was; break;                     // EXBL
	case 0x5b: s->skip = !s->c; break;                               // TC
	case 0x5c: s->s = s->a; break;                                   // ATS
	case 0x5d: s->f = s->a; break;                                   // ATF
	case 0x5e: s->bp = s->a; break;                                  // ATBP
	case 0x60: case 0x61: case 0x62: case 0x63: case 0x64: case 0x65: case 0x66: case 0x67:
		s->pc = (uint16_t) ((op & 7) << 8 | second); break;          // TL
	case 0x68: comeBack(s); break;                                   // RTN
	case 0x69: comeBack(s); s->skip = 1; break;                      // RTNS
	case 0x6a: s->pc = (uint16_t) ((at & ~15) | s->a); break;        // ATPL
	case 0x6b: s->bl = second & 15; s->bm = second >> 4 & 7; break;  // LBL
	case 0x6c: case 0x6d: case 0x6e: case 0x6f: s->skip = (s->second & bit) != 0; s->second &= ~bit; break;      // TG
	case 0x70: s->divider = s->hundredths = 0; s->seconds = 0; break;      // IDIV
	case 0x71: s->tenths = 0; break;                                 // INIS
	case 0x74: s->halted = 1; break;                                 // CEND
	case 0x75: s->skip = s->melodyEnd; s->melodyEnd = 0; break;      // TMEL
	case 0x76: s->melody = 0; break;                                 // RME
	case 0x77: s->melody = 1; break;                                 // SME
	case 0x78: s->note = second; s->noteTime = 0; break;             // PRE
	case 0x79: s->skip = s->ba; break;                               // TBA
	}
}

// --- The melody

// Each note is a wave of four parts, this many clocks long in the upper octave (the book's figure 5): do down to do sharp
static const uint8_t waves[12][4] = {
	{ 7, 8, 8, 8 }, { 8, 8, 8, 9 }, { 8, 9, 9, 9 }, { 9, 9, 9, 10 }, { 9, 10, 10, 10 }, { 10, 11, 10, 11 },
	{ 11, 11, 11, 11 }, { 11, 12, 12, 12 }, { 12, 13, 12, 13 }, { 13, 13, 13, 14 }, { 14, 14, 14, 14 }, { 14, 15, 15, 15 },
};

static void melodyClock(struct Sm5xx* s, const uint8_t* notes) {
	uint8_t const note = notes[s->note];
	unsigned const pitch = note & 15;        // 0 is a rest, 1 the end
	if (pitch > 1 && pitch < 14) {
		if (++s->toneTime >= waves[pitch - 2][s->tone] << (note & 0x10 ? 0 : 1)) {
			s->toneTime = 0;
			s->tone = (s->tone + 1) & 3;
		}
	} else if (pitch == 1) {
		s->melodyEnd = 1;
	}
	if (!(s->divider & (s->model == SM5_SM530 ? 0xff : 0x7f))) {       // 1/256 s, or 1/128: 16 of them to a note, or 32
		s->noteTime = (s->noteTime + 1) & (note & 0x20 ? 31 : 15);
		s->note += !s->noteTime;
	}
}

static bool melodyPin(const struct Sm5xx* s, const uint8_t* notes) {
	unsigned const pitch = notes[s->note] & 15;
	return s->melody && pitch > 1 && pitch < 14 && (s->tone & 1);
}

// --- The clock

static bool hasMelody(const struct Sm5xx* s) { return s->model >= SM5_SM511; }

static bool isLong(const struct Sm5xx* s, uint8_t op) {
	switch (s->model) {
	case SM5_SM5A: return op == 0x5e || op == 0x5f;
	case SM5_SM510: return op == 0x5f || (op & 0xf0) == 0x70;
	case SM5_SM530: return op == 0x6b || op == 0x78 || (op & 0xf8) == 0x60;
	}
	return (op >= 0x5f && op <= 0x61) || (op & 0xfc) == 0x68 || (op & 0xf0) == 0x70;
}

static unsigned instruction(struct Sm5xx* s, const uint8_t* rom) {
	uint16_t const at = s->pc;
	uint8_t const op = fetch(s, rom);
	bool const two = isLong(s, op);
	uint8_t const second = two ? fetch(s, rom) : 0;
	unsigned const cycles = two ? 2 : 1;
	if (s->skip) {
		s->skip = 0;
		s->last = 0xff;                                              // (no model looks back at a call)
		return cycles;
	}
	if (s->model == SM5_SM530) {
		sm530(s, rom, op, second, at);
	} else if (common(s, op)) {
	} else if (s->model == SM5_SM5A) {
		sm5a(s, op, second);
	} else {
		sm51x(s, rom, op, second, at);
	}
	s->last = op;
	return cycles + (op >= 0xc0 && s->model != SM5_SM5A);            // (a call through a table reads it in a second cycle)
}

static void countTime(struct Sm5xx* s) {
	s->divider = (s->divider + 1) & 0x7fff;
	if (s->model != SM5_SM530) {
		s->second |= !s->divider;
		return;
	}
	if (!s->divider) {                                               // the SM530's four: ten seconds, one, a half, a tenth
		s->second |= 2;
		s->seconds = (s->seconds + 1) % 10;
		s->second |= !s->seconds;
	}
	s->second |= s->divider & 0x3fff ? 0 : 4;
	if ((s->divider & 0xff) < 250) {                                 // 32000 of the 32768 clocks
		s->hundredths = (s->hundredths + 1) % 320;
		if (!s->hundredths) {
			s->tenths = (s->tenths + 1) % 10;
			s->second |= s->tenths ? 0 : 8;
		}
	}
}

void sm5Clock(struct Sm5xx* s, const struct Sm5Roms* roms) {
	countTime(s);
	if (hasMelody(s)) {
		melodyClock(s, roms->melody);
		s->r = melodyPin(s, roms->melody);
	}
	if (s->wait) {
		s->wait--;
		return;
	}
	unsigned cycles = 1;
	if (!s->halted) {
		cycles = instruction(s, roms->program);
	} else if (s->k || s->second) {
		s->halted = 0;
		s->cb = 0;
		s->pc = s->model == SM5_SM5A || s->model == SM5_SM530 ? 0 : address(1, 0, 0);
	} else {
		return;
	}
	s->wait = (uint16_t) (cycles * s->cycle - 1);
}

void sm5Reset(struct Sm5xx* s) {
	s->skip = s->halted = 0;
	s->last = 0xff;
	s->wait = START_CLOCKS;
	s->bp = 1;
	s->bleeder = s->y = s->melody = 0;
	s->r = 0;
	s->cycle = s->model == SM5_SM530 ? 3 : hasMelody(s) ? 4 : 2;
	s->display = 1;
	s->pc = address(3, 7, 0);
	if (s->model == SM5_SM530) {
		s->pc = address(0, 15, 0);
	} else if (s->model == SM5_SM5A) {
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
	if (hasMelody(s)) {
		return s->r;
	}
	unsigned const wave = s->rBit == SM5_R_DIRECT ? 1 : s->divider >> s->rBit & 1;
	if (s->model == SM5_SM5A) {
		return ~s->r & (14 | wave);                 // upside down, and only R1 from the divider
	}
	return s->rBit == SM5_R_DIRECT ? s->r & 3 : s->r & (wave ? 1 : 2);      // R2 is R1's opposite
}

unsigned sm5Commons(const struct Sm5xx* s) { return s->model == SM5_SM5A || s->model == SM5_SM530 ? 2 : 4; }

unsigned sm5Common(const struct Sm5xx* s) { return ~(s->divider >> 7) & (sm5Commons(s) - 1); }

uint16_t sm5Segments(const struct Sm5xx* s, unsigned group, unsigned common) {
	if (s->model == SM5_SM530) {
		return s->display && group < 12 && common < 2 ? s->ram[(4 + common) << 4 | group] : 0;
	}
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
	if (group == 3 && s->model != SM5_SM512) {
		return 0;
	}
	unsigned const row = group == 3 ? 5 : 6 + group;
	uint16_t pins = 0;
	for (unsigned i = 0; group < 4 && i < 16; i++) {
		pins |= (uint16_t) ((s->ram[row << 4 | i] >> common & 1) << i);
	}
	return pins;
}

bool sm5Loaded(struct Sm5xx* s, enum Sm5Model model, uint8_t rBit) {
	if (s->model != model || s->rBit != rBit) {
		return false;
	}
	uint8_t* const digits[] = { &s->a, &s->bl, &s->r, &s->f, &s->bp, &s->l, &s->x, &s->y, &s->second };
	uint8_t* const flags[] = { &s->c, &s->skip, &s->halted, &s->bleeder, &s->cb, &s->inSub, &s->mark, &s->melody, &s->melodyEnd,
		&s->display, &s->ba, &s->b };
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
	s->wait = s->wait > START_CLOCKS ? START_CLOCKS : s->wait;
	s->cycle = s->cycle < 2 || s->cycle > 4 ? 2 : s->cycle;
	s->hundredths %= 320;
	s->seconds %= 10;
	s->tenths %= 10;
	s->tone &= 3;
	s->noteTime &= 31;
	s->toneTime &= 31;
	s->pc &= 0xfff;
	s->stack[0] &= 0xfff;
	s->stack[1] &= 0xfff;
	s->divider &= 0x7fff;
	return true;
}
