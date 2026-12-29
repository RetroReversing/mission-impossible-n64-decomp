#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 scratchPoolUsed;
extern char scratchPool[];

/* Bump-allocates size bytes from the scratch pool and returns a pointer to them. */ void *allocScratch(s32 size) {
    s32 temp_v0;

    temp_v0 = scratchPoolUsed;
    scratchPoolUsed = temp_v0 + size;
    return temp_v0 + scratchPool;
}

