#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 scriptPoint2X;
extern f32 scriptPoint2Y;
extern s32 scriptPoint2Z;

/* Stores a second script-supplied point (x, y, z) in its own globals. */ void storeScriptPoint2(f32 x, f32 y, s32 z) {
    scriptPoint2X = x;
    scriptPoint2Y = y;
    scriptPoint2Z = z;
}
