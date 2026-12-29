#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 playerFlags;

/* Returns nonzero if any bit in flag is set in the global playerFlags word. */ s32 testPlayerFlag(s32 flag) {
    return (playerFlags & flag) != 0;
}

