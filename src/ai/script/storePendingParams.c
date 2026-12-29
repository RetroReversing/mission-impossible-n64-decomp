#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_800A7A52;
extern s8 D_800A98C8;
extern s16 D_800B9948;
extern s16 D_800BADC8;
extern s16 D_800BB064;

/* Stores four 16-bit parameters for a later step and sets the pending flag D_800A98C8 to 1. */ void storePendingParams(s16 p0, s16 p1, s16 p2, s16 p3) {
    D_800A98C8 = 1;
    D_800BB064 = p0;
    D_800A7A52 = p1;
    D_800BADC8 = p2;
    D_800B9948 = p3;
}
