#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 depthSortCount;
extern u16 D_800B994A;

void func_80062AC0(void) {
    depthSortCount = 0;
    D_800B994A = 0xFFFF;
}
