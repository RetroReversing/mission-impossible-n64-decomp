#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 drawDistSq;

/* Stores the squared draw distance from the low 16 bits of drawDist. */ void setDrawDistSq(s32 drawDist) {
    s32 temp_a0;

    temp_a0 = drawDist & 0xFFFF;
    drawDistSq = (f32) (temp_a0 * temp_a0);
}

