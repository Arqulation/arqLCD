/* Copyright (c) 2027 Magnominus
 *
 * SPDX-License-Identifier: GPL-2.0-or-later */
#ifndef SM5XX_H
#define SM5XX_H

// Sharp's SM5xx: 4-bit microcomputers that drive an LCD from their own memory, for clocks, calculators and games.
// This is the chip alone; what its pins are wired to is the handheld's (handheld/handheld.h).
//
// Everything runs from a 32768 Hz crystal: a 15-bit divider counts it, and an instruction cycle is two clocks.

#include <stdbool.h>
#include <stdint.h>

enum Sm5Model {
	SM5_SM5A,      // 1.8 KB of program, 65 digits of memory, nine groups of four LCD pins fed by a shift register
	SM5_SM510,     // 2.7 KB, 128 digits, the last 32 of them on the LCD
	SM5_MODELS,
};

enum {
	SM5_CLOCK = 32768,
	SM5_ROM_MAX = 0x1000,
	SM5_R_DIRECT = 0xff,     // the R pins show the register; otherwise a bit of the divider gates them (a mask option)
	SM5_GROUPS = 16, SM5_COMMONS = 4, SM5_GROUP_PINS = 16,      // the most any model has
};

struct Sm5xx {
	uint16_t pc;             // page and step: the step's 6 bits count in a shift register's order, not upwards
	uint16_t stack[2];       // the SM5A has one level, which is also where its long jumps take their page from
	uint16_t divider;
	uint8_t model, rBit;     // as powered on
	uint8_t ram[128];        // a digit in each
	uint8_t a, c, bl, bm;    // the accumulator, the carry, and the memory address in two parts
	uint8_t last;            // the last instruction done, for those that depend on it; 0 after a skipped one
	uint8_t skip, halted, second;      // second: the divider has gone round (the data book's gamma)
	uint8_t wait;            // clocks until the next instruction
	uint8_t w, r;            // the S pins' shift register, and the R pins' register
	uint8_t bp, bleeder, l, x, y;      // the LCD: bp's bit 0 is on, bleeder is off, and the SM510's bs pin
	uint8_t shown[9], shifted[9];      // the SM5A's LCD registers, W and W'
	uint8_t cb, inSub, mark;           // its page bit for jumps, whether it is in a subroutine, and m'
	// The pins that are read, which the handheld keeps up to date
	uint8_t k, ba, b;
};

void sm5Power(struct Sm5xx* s, enum Sm5Model model, uint8_t rBit);
// The ACL pin: begins again at the reset address, with the memory left as it is
void sm5Reset(struct Sm5xx* s);
// One clock of the crystal. rom has SM5_ROM_MAX bytes.
void sm5Clock(struct Sm5xx* s, const uint8_t* rom);
// The R pins as they are now
uint8_t sm5R(const struct Sm5xx* s);
// The LCD pins of a group while a common is on, a bit each. SM510: groups a, b, bs and c, commons H1 to H4. SM5A: groups O1 to O9, H1 and H2.
uint16_t sm5Segments(const struct Sm5xx* s, unsigned group, unsigned common);
// After a state is put back: false if it is another model's, and every field in the range the chip can give it
bool sm5Loaded(struct Sm5xx* s, enum Sm5Model model, uint8_t rBit);

#endif
