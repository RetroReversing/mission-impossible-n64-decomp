#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800BAB5C;

s32 func_8000EB2C(void) {
    return (u32) (D_800BAB5C - 0x20) < 2U;
}
