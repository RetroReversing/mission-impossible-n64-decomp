#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005480C();                                /* extern */
extern s32 D_800BA97C;

s32 func_80054A14(s32 arg0) {
    if ((func_8005480C() & 0xFFFF) == 0xFFFF) {
        return 0;
    }
    return D_800BA97C + (arg0 * 0xC);
}

