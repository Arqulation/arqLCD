# arqLCD

An emulator of handheld games with segment displays, which plays MAME's sets, for ARM and x86 handhelds: a
libretro core and a standalone app. It is at its beginning: [docs/ROADMAP.md](docs/ROADMAP.md) says what works.

## Building

    git submodule update --init
    cmake -B build && cmake --build build
    build/sm5test

This makes `build/arq_lcd_libretro.so`. `-DARQ_LCD_APP=ON` builds the app too, with SDL2. For ARM,
see Arqulators' docs/BUILDING.md.

## License

GPL-2.0-or-later (LICENSE). With:

- NanoSVG (`deps/nanosvg/`), zlib license, copyright Mikko Mononen.
- The list of games (`src/games/games.inc`): names, files, checksums, wiring and buttons, taken by `tools/games.py` from
  MAME's hh_sm510.cpp and rzone.cpp (BSD-3-Clause, copyright hap and Henrik Algestam).

What the SM5xx's instructions do was learned from MAME's SM510 devices (BSD-3-Clause, copyright hap) and Sharp's data
books; no code of MAME's is in here. Arqulators' README lists the other third-party parts.
