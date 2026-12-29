#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80035784 in MAGICAL TETRIS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 decalCount;
extern s16 D_80095EE2;
extern s16 boxEntryCount;
extern s16 boxEntryNext;

/* Clears the box entry count and the related box state globals. */ void resetBoxEntries(void) {
    decalCount = 0;
    D_80095EE2 = 0;
    boxEntryCount = 0;
    boxEntryNext = 0;
}

