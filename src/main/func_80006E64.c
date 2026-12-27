#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 pathGridWidth;
extern s32 pathCellFlagGrid;

void func_80006E64(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_v1;

    temp_v1 = pathCellFlagGrid + ((arg0 & 0xFFFF) + ((arg1 & 0xFFFF) * pathGridWidth));
    *temp_v1 |= arg2;
}

