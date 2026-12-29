#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 musicToggle;

/* Stores the music on/off setting in the global musicToggle. Called when the menu resets and when a settings slot is applied. */ void setMusicToggle(s8 on) {
    musicToggle = on;
}
