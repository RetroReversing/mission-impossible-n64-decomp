#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_800BAB50;

void func_8000EE24(f32 arg0) {
    D_800BAB50 = ((arg0 - 200.0f) * 0.06666667f) + 16.0f;
}
