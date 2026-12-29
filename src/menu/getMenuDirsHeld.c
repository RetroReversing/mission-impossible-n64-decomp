#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 menuDirsHeld;

/* Returns the directions currently held on the pad, as stored by the input poll. */ u16 getMenuDirsHeld(void) {
    return menuDirsHeld;
}
