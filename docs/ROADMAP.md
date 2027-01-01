# arqLCD roadmap

Where the core stands, what comes next, and what was decided and why.

## Where it stands (2027-01-01)

- **Chips** (`src/sm5xx/`): the SM5A and SM510, with the divider, sleep, LCD pins and R pins.
- **Handheld** (`src/handheld/`): button rows, piezo, the glass darkening and clearing, save states.
- **Tests** (`tests/sm5test.c`): small programs made there; they pass on x86-64, AArch64 and ARMv7, and under the
  sanitizers with damaged states. No game has been run yet.
- The libretro core and the app build, but no set loads: the list of games and the drawings are missing.

## What is in

Games whose picture is fixed shapes on an LCD, with a drawing (.svg) in MAME's set. Not LED or lamp games, nor
machines with a dot screen.

- First: the 175 sets of MAME's hh_sm510.cpp, all on Sharp's SM5xx.
- Later, each after the maintainer's word: the other drivers with drawings (hh_hmcs40, hh_ucom4, hh_e0c6200, hh_ht11xx,
  hh_melps4, rzone, a few more). Some of these have glowing tubes, not LCDs: to be settled one by one.

The library's 175 zips against MAME 0.289's checksums: every dumped file is there, for 143 (three of these with a sound
chip MAME has no dump of) in the set's own zip. The rest are variants whose other files are in the parent's zip, so the
loader looks there too.

## Milestones

1. SM5A and SM510, the drawing of an .svg at any size, buttons and sound. First games play.
2. SM500, SM511, SM512, SM530 and SM590, melodies, two and three screens. All 175 start, each drawing is complete and its
   buttons are named.
3. Options, the app, touch on Android, titles in the list.
4. States, run-ahead, rewind, repeatable runs. Time and high scores kept between runs: the chip's whole state as the
   save file, since the real ones forget only when the battery is out. RetroAchievements: look up whether a console id exists.
5. Release files: Linux for three processors, AppImages, APK, Android cores. Before a GitHub repository: the workflows
   and an icon.

## Decisions

- One clock, the 32768 Hz crystal. 60 pictures a second exactly: 15 of them take 8192 clocks. One sound sample a clock.
- Each segment has a darkness that follows its pin at 1024 steps a second, 1/32 of the way each: about 30 ms. It is in the
  state. The speed is a guess, to be compared with real glass.
- The chip knows nothing of the handheld; a handheld's wiring is a small table entry.
- Sharp's data books have not been read yet. What the instructions do was learned from MAME's source, not copied.

## To check against the data books

- The SM510's LCD timing, and whether W' shows on the glass while the SM5A shifts it.
- Where the SM5A's and SM510's divider stands after a reset, and how long waking takes.
- EXKSA and EXKFA on the SM500, which MAME leaves undone.
