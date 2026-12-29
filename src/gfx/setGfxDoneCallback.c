#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gfxDoneCallback;

/* Stores the callback to run when graphics work completes. */ /* Stores the callback that gameMain runs when graphics work completes. */ void setGfxDoneCallback(s32 callback) {
    gfxDoneCallback = callback;
}

