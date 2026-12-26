#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_80089350;
extern s16 D_80093D40;
extern s16 D_80093D42;
extern s16 D_80093D44;
extern s16 D_80093D46;

void func_8003BEC4(s16 arg0, s16 arg1, s16 arg2) {
    if (arg2 == 2) {
        D_80089350 = 1;
        D_80093D40 = arg0;
        D_80093D42 = arg1;
        D_80093D44 = 0;
        *(s16 *)((u8 *)&D_80093D40 + 6) = arg2;
        return;
    }
    if (arg2 == 1) {
        D_80089350 = 1;
        D_80093D40 = 0;
        D_80093D42 = 0;
        D_80093D44 = 0;
    } else {
        D_80089350 = 0;
    }
    D_80093D46 = arg2;
}


