#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 lastMenuPart;

u8 func_80048CE0(void) {
    return lastMenuPart;
}
