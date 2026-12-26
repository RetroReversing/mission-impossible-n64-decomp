#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000E580(s32);                             /* extern */
extern s32 D_80093ACC;

s32 func_800295EC(void) {
    return func_8000E580(D_80093ACC) & 0xFFFF;
}
