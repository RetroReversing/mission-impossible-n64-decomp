#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 depthSortCount;
extern u16 lastDepthKind;

/* Empties the depth-sort list and marks no object kind as drawn yet, so the next drawDepthSorted starts fresh. */ void resetDepthSort(void) {
    depthSortCount = 0;
    lastDepthKind = 0xFFFF;
}

