#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 aspectRatioIdx;

u8 func_8000EAC0(void) {
    return aspectRatioIdx;
}
