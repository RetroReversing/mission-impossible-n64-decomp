#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8008E6AC;
extern char D_8009EB20[];

void *func_80069250(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_8008E6AC;
    D_8008E6AC = temp_v0 + arg0;
    return temp_v0 + D_8009EB20;
}

