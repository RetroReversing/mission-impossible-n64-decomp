#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 menuSelIndex;

/* Returns the index of the currently selected menu item. */ u8 getMenuSelIndex(void) {
    return menuSelIndex;
}
