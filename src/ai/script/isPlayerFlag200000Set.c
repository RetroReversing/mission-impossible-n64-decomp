#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 testPlayerFlag(s32); /* matched callee */
/* Returns 1 if player flag 0x200000 is set, else 0. */ s32 isPlayerFlag200000Set(void) {
    return testPlayerFlag(0x200000) & 0xFF;
}

