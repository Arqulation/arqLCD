cmake_minimum_required(VERSION 3.13)
project(arqLCD C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_EXTENSIONS ON)
if(NOT CMAKE_BUILD_TYPE)
	set(CMAKE_BUILD_TYPE Release)
endif()
set(CMAKE_POSITION_INDEPENDENT_CODE ON)
# (No fused multiply-add: ARM compilers would use it and x86-64 can't, and drawings must come out the same)
add_compile_options(-Wall -Wextra -Wno-unused-parameter -ffp-contract=off)

# Arqulators, from the arqulators submodule (git submodule update --init): libretro.h and the libretro
# core's options, RetroArch's archive reading, and the app.
if(NOT EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/arqulators/CMakeLists.txt)
	message(FATAL_ERROR "arqLCD builds with the arqulators submodule: git submodule update --init")
endif()
add_subdirectory(arqulators)

add_library(arq_lcd STATIC src/sm5xx/sm5xx.c src/handheld/handheld.c src/games/games.c src/games/set.c src/glass/glass.c src/glass/png.c)
target_include_directories(arq_lcd PUBLIC src PRIVATE deps/nanosvg)
# (64-bit ARM and x86-64 always have SIMD; 32-bit ARM's has to be asked for)
if(CMAKE_SYSTEM_PROCESSOR MATCHES "^arm" AND CMAKE_SIZEOF_VOID_P EQUAL 4)
	set_source_files_properties(src/glass/glass.c PROPERTIES COMPILE_OPTIONS -mfpu=neon)
endif()
target_link_libraries(arq_lcd PRIVATE arqulators-archive ZLIB::ZLIB m)

# The libretro core, with Arqulators' libretro pieces (core options, files) and RetroArch's archive reading
add_library(arq_lcd_libretro SHARED libretro/libretro.c)
if(ANDROID)
	set_target_properties(arq_lcd_libretro PROPERTIES OUTPUT_NAME arq_lcd_libretro_android)
endif()
target_link_libraries(arq_lcd_libretro arq_lcd arqulators-libretro arqulators-archive ZLIB::ZLIB m)
set_target_properties(arq_lcd_libretro PROPERTIES PREFIX "")
target_link_options(arq_lcd_libretro PRIVATE -Wl,--version-script=${ARQULATORS_LINK_SCRIPT} -Wl,--no-undefined)

# arq_lcd, the standalone app: Arqulators' (arqulators/app) with the core linked in, named by app.cmake
option(ARQ_LCD_APP "Build arq_lcd, the standalone SDL2 app" OFF)
if(ARQ_LCD_APP)
	arqulators_app(arq_lcd-app DESCRIPTOR ${CMAKE_CURRENT_SOURCE_DIR}/app.cmake
		SOURCES libretro/libretro.c app/hooks.c INCLUDES ${CMAKE_CURRENT_SOURCE_DIR}/libretro
		LIBS arq_lcd arqulators-libretro)
endif()

# Plays a game through the libretro core without a frontend: buttons by script, pictures, hashes, and states checked
add_executable(lcdrun tests/lcdrun.c)
target_include_directories(lcdrun PRIVATE arqulators/libretro)
target_link_libraries(lcdrun dl)

# Runs sets with buttons pressed at random and says which segments have no shape, and what never happened
add_executable(setcheck tests/setcheck.c)
target_link_libraries(setcheck arq_lcd)

# Reads pictures, whole and damaged
add_executable(pngtest tests/pngtest.c)
target_link_libraries(pngtest arq_lcd ZLIB::ZLIB)

# How long a frame takes
add_executable(speed tests/speed.c)
target_link_libraries(speed arq_lcd)

# Reads sets' drawings damaged
add_executable(glasstest tests/glasstest.c)
target_link_libraries(glasstest arq_lcd)

# The chips, buttons, sound and states; needs no game
enable_testing()
add_executable(sm5test tests/sm5test.c)
target_link_libraries(sm5test arq_lcd)
add_test(NAME sm5 COMMAND sm5test)
