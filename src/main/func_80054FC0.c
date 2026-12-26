#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000E580(s32);                             /* extern */
extern s32 D_8009C760;

s32 func_80054FC0(void) {
    return func_8000E580(D_8009C760) & 0xFFFF;
}
