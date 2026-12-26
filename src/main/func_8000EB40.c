#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800BAB5C;
extern u8 D_800BAD1A;

s32 func_8000EB40(void) {

    if ((D_800BAB5C & 8) && ((u16) D_800BAB5C < 0x10U) && D_800BAD1A == 0) {
        return 1;
    }
    return 0;
}

