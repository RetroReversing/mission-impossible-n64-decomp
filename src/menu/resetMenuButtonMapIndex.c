#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 menuButtonMapIndex;

/* Restarts the menu button map at its first entry. */ void resetMenuButtonMapIndex(void) {
    menuButtonMapIndex = 0;
}
