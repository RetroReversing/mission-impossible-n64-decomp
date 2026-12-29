#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 menuFlags;

/* Clears bit 0 of menuFlags; the camera mode code calls it when it leaves a mode that set the flag. */ void clearMenuFlagBit0(void) {
    menuFlags &= 0xFE;
}
