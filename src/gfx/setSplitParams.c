#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 splitTolerance;
extern s16 splitWidth;

/* Stores the split width and tolerance used when the screen split is set up. */ void setSplitParams(s16 width, s16 tolerance) {
    splitWidth = width;
    splitTolerance = tolerance;
}

