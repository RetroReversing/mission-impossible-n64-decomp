#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 scriptPointX;
extern f32 scriptPointY;
extern s32 scriptPointZ;

/* Stores a script-supplied point (x, y, z) in the shared script point globals. */ void storeScriptPoint(f32 x, f32 y, s32 z) {
    scriptPointX = x;
    scriptPointY = y;
    scriptPointZ = z;
}

