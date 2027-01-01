# What the standalone app (Arqulators' app/) is for this core: its names, Android package, look and the
# games it opens. CMake writes them into app-info.h for the C code.
set(APP_ID arq_lcd)
set(APP_NAME arqLCD)
set(APP_WORDMARK ARQLCD)
set(APP_ACCENT Green)
set(APP_JAVA_PACKAGE org.arq_lcd.app)
set(APP_JAVA_CLASS Arq_lcd)
# Its version, and how it's built: the CMake option that turns it on, and its target.
set(APP_VERSION 0.1)
set(APP_BUILD_OPTION ARQ_LCD_APP)
set(APP_BUILD_TARGET arq_lcd-app)
# The licenses that go into the package with the app.
set(APP_LICENSES LICENSE deps/nanosvg/NANOSVG-LICENSE.txt src/games/MAME-LICENSE.txt)
# For the desktop: what it is, and the files it opens.
set(APP_COMMENT "Handheld LCD game emulator")
set(APP_MIME application/zip)
set(APP_WINDOW 640 480)
# The game list's files: a set is a whole .zip, which the core opens itself.
set(APP_EXTENSIONS zip 7z)
set(APP_ARCHIVED "")
# The systems: each one's key (its folder setting is <key>_folder), name, and the folder names it's
# found by in the Games folder (its key and these, any case).
set(APP_SYSTEMS lcd)
set(APP_SYSTEM_lcd "LCD Handhelds" handheld lcdgames)
# The keyboard's default keys, as SDL names them (NONE for none), in libretro's order: B, Y, Select,
# Start, Up, Down, Left, Right, A, X, L, R, L2, R2, L3, R3.
set(APP_KEYS Z A RSHIFT RETURN UP DOWN LEFT RIGHT X S Q W NONE NONE NONE NONE)
