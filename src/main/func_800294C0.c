#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_80093AC4;
extern s32 D_80093AC8;

void func_800294C0(s32 *arg0, s32 arg1) {
    u32 temp_v1;

    temp_v1 = arg1 & 0xFFFF;
    if (temp_v1 < (u16) D_80093AC4) {
        *arg0 = *(s32 *)((temp_v1 * 4) + D_80093AC8);
    }
}

