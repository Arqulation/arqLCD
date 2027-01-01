# arqLCD

An emulator of handheld games whose picture is fixed shapes on an LCD, for ARM and x86 handhelds: a libretro core and a standalone
app. It plays MAME's sets, 177 of the 178 it lists; the other has no drawing. [docs/ROADMAP.md](docs/ROADMAP.md) has the details.

## Games

A set is MAME's .zip (or a .7z), under MAME's name, with the chip's program and the drawing of its LCD (.svg). Nothing needs
converting. A variant may need its parent's zip beside it.

A handheld begins by showing every shape, as the real one does with a new battery: press Game A, Game B or Start, or Time first.

## Buttons

| Pad | On most handhelds |
|---|---|
| D-pad | Directions, or the left-hand buttons |
| A, B, X, Y | Actions, or the right-hand buttons |
| L, R | Game A and Game B, or Power Off and Sound |
| Select, Start | Time or Select, and Alarm or Start |
| R2 | Power On, where there is one |
| R3 | ACL, which restarts it |

The frontend's list of controls has each game's own. All can be changed there.

Calculator games have a number pad. Hold a direction of the right stick or the D-pad, or none, and press:

| | Left | Middle | Right |
|---|---|---|---|
| **R2**, up | 7 | 8 | 9 |
| **R2** | 4 | 5 | 6 |
| **R2**, down | 1 | 2 | 3 |
| **L2**, up | C | ÷ | % |
| **L2** | + | = | × |
| **L2**, down | 0 | − | . |

## Time, scores and pictures

The clock and high scores stay from one time to the next, as if the battery stayed in; an option turns that off. Save states, rewind and
run-ahead work with every game.

A picture of your own can lie behind the shapes: a PNG, not interlaced, as `arq_lcd/NAME.png` in the system folder, with the
set's name or its parent's.

## Building

    git submodule update --init
    cmake -B build && cmake --build build
    build/sm5test

This makes `build/arq_lcd_libretro.so`. `-DARQ_LCD_APP=ON` builds the app too, with SDL2. For ARM,
see Arqulators' docs/BUILDING.md.

## License

GPL-2.0-or-later (LICENSE). With:

- NanoSVG (`deps/nanosvg/`, changed a little), zlib license, copyright Mikko Mononen.
- The list of games (`src/games/games.inc`): names, files, checksums, wiring and buttons, taken by `tools/games.py` from
  MAME's hh_sm510.cpp and rzone.cpp (BSD-3-Clause, copyright hap and Henrik Algestam;
  `src/games/MAME-LICENSE.txt`).

What the SM5xx's instructions do was learned from MAME's SM510 devices (BSD-3-Clause, copyright hap) and Sharp's data
books; no code of MAME's is in here. Arqulators' README lists the other third-party parts.
