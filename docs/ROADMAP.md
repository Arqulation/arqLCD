# arqLCD roadmap

Where the core stands, what comes next, and what was decided and why.

## Where it stands (2027-01-01)

- **Chips** (`src/sm5xx/`): the SM5A, SM510, SM511, SM512 and SM530, which are all that the 175 sets use, with the
  melody of the last three.
- **Handheld** (`src/handheld/`): button rows, piezo, the glass darkening and clearing, save states.
- **Games** (`src/games/`): the list, made by `tools/games.py` from MAME's hh_sm510.cpp and rzone.cpp; a set is loaded from its zip or
  7z, and what it lacks from its parent's beside it, by name or else by checksum.
- **Glass** (`src/glass/`): draws the .svg at any size, two and three screens, dark shapes on light glass or (the tabletop
  games) light shapes on dark, over a background picture of the player's: `arq_lcd/NAME.png` in the system folder.
- **Tests**: `sm5test` (small programs made there; also with the sanitizers), `lcdrun` (plays a set through the core and
  checks its states), `setcheck` (presses a set's buttons at random and looks for segments without a shape), `pngtest`
  (reads pictures, whole and damaged), `glasstest` (reads damaged drawings).
- 174 of the 175 sets start, draw and go on exactly the same after loading a state. One has no drawing, so it does not
  load. 31 sets, on all five chips, were compared on x86-64, AArch64 and ARMv7: same pictures, same sound.

Silent until asked, as the real ones: a wristwatch game that plays with sound only when Right is pressed at its ready
screen, and three calculator games until Mode has gone from the calculator to the game.

Run-ahead at 1, 2 and 3 frames from power-on, and rewinding, leave all of them the same (`lcdrun -a`, `-w`).

One handheld has a counter tube and a dosimeter. The tube's count, 0 to 15 and round again, is on row 0's K pins; the game
adds up its steps for 38 seconds and shows each as 0.01 microsievert an hour. The radiation is an option.

The three R-Zone sets play too. That console's buttons reach the chip one at a time through a shift register, and its lamp is
the chip's to switch; its picture is red on black, or dark on light as on the later SuperScreen, by an option.

Speed, on a Snapdragon 8 Gen 2 handheld: the chip and the handheld take about 0.01 ms of a frame's 16.7, as the real chip does
8,000 to 16,000 instructions a second, so a plain interpreter stays and a block interpreter or recompiler would gain nothing.
Drawing redoes only the rows a changed segment is in, with loops that compile to SIMD: 0.02 to 0.12 ms a frame at 720
lines, 2 ms at worst (`speed`). Frames that run-ahead hides are not drawn.

Sound: Sharp's 1990 data book (page 155) has the SM510 drive a piezo buzzer through a resistor or two transistors, with no filter; the
buzzer itself is one. Handheld Speaker is two resonances at 4700 Hz after the one measurement found, of another small device's
piezo (loudest at 5 kHz, strong from 3 to 6, 20 dB down below 2). A recording of one of these handhelds would settle it.

Size, screen layout and background change while a game runs. Kept time and scores stay as they were while Keep is off.

Calculator games have more keys than a pad, so the five with ten digits have a number pad on it: hold a direction of the right
stick or the D-pad and press R2 for 1 to 9 (none is 5), or L2 for the rest: + left, x right, / up, - down, = in the middle,
C and % in the upper corners, 0 and . in the lower. Either may come first. 12345 + 67890 gives 80235 on four of them,
and the fifth, which teaches sums, takes its answers. (After a new battery that one is still setting its clock, where Mode does
nothing until Alarm is pressed or a while has gone by: its program's own doing.) A keyboard
works too (its number pad as well; P is %).

Not there yet: the sampled sounds of three sets (their sound chip has no dump), and the release files, which wait for Arqulators' shared release workflow. The Android app has been tried on a handheld with its own controls (2027-01-01): the list and its titles, pictures of one
and two screens and the R-Zone's, buttons, states, a change of size, and going on where it was after being closed; 279 frames in a row
with none dropped, and sound without gaps. Not tried: the on-screen buttons, which stay away while a controller is there.

## What is in

Games whose picture is fixed shapes on an LCD, with a drawing (.svg) in MAME's set. Not LED or lamp games, nor
machines with a dot screen.

- First: the 175 sets of MAME's hh_sm510.cpp, all on Sharp's SM5xx.
- And the three sets of rzone.cpp, on the same chips.
- Looked through on 2027-01-01: of MAME's other handheld drivers with drawings, nearly all are glowing tubes, LEDs or dot
  screens, and stay out. Two with a plain segment LCD are left, a card game (NEC uCOM-43 family) and a
  betting calculator (TMS1100), each needing a chip of its own.

The library's 175 zips against MAME 0.289's checksums: every dumped file is there, for 143 (three of these with a sound
chip MAME has no dump of) in the set's own zip. The rest are variants whose other files are in the parent's zip, so the
loader looks there too.

## Milestones

1. SM5A and SM510, the drawing of an .svg at any size, buttons and sound. First games play.
2. SM511, SM512 and SM530, melodies, two and three screens. All 175 start, each drawing is complete and its
   buttons are named.
3. Options, the app, touch on Android, titles in the list.
4. States, run-ahead, rewind, repeatable runs. Time and high scores kept between runs: the chip's whole state as the
   save file, since the real ones forget only when the battery is out. RetroAchievements has an id for
   Game & Watch (60) but, as far as could be found on 2027-01-01, no sets and no support, so nothing is promised.
5. Release files: Linux for three processors, AppImages, APK, Android cores. Before the repository is public: the workflows.

## Decisions

- One clock, the 32768 Hz crystal. 60 pictures a second exactly: 15 of them take 8192 clocks. One sound sample a clock.
- The glass is looked at every 32 clocks, and only the common whose turn it is, as it is scanned. Each segment has a
  darkness that follows, in about 30 ms, and that is in the state. The speed is a guess, to be compared with real glass.
- The chip knows nothing of the handheld; a handheld's wiring is a small table entry.
- Settled by the maintainer on 2027-01-01: NanoSVG reads the drawings; MAME's details of the 175 games are carried, and
  credited; the pad's buttons lie as on the handheld, with Game A, Game B, Time and Alarm on L, R, Select and Start; dark
  shapes on a pale plate with the others faint, each with an option, and a background picture of the player's own; screens
  are arranged as on the handheld, with an option. As near to the hardware as it can be.
- Of a keyboard's keys, those with a name (Mode, Alarm) get a place on the pad before the digits do.

## From Sharp's data books

The 1990 Microcomputers Data Book has the SM510, SM511/512, SM530 and SM500, the 1986 one the SM-5A (without its
instructions). What the instructions do was learned from MAME's source, not copied, and agrees with the books where
they speak.

- The SM510, 511 and 512 scan four commons, H4 first, 128 clocks each. The SM5A and SM530 scan two, at 128 Hz.
- About half a second from the reset's release to the first instruction.
- The SM511 and SM512 begin on the slow clock, 4 crystal clocks a cycle. The SM530 has 3.
- The melody's waveforms and note lengths; the SM530's notes are twice as long.

Open: which edge sets the one-second flag; whether W' shows on the glass while the SM5A shifts it; the upper bits after
ATPL; what the SM530's DS and BP do.
