#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the signed shortest difference in degrees from fromDeg to toDeg, in the range -180 to 180. */ f32 angleDiffDeg(f32 fromDeg, f32 toDeg) {
    f32 diff;

    diff = toDeg - fromDeg;
    if (diff > 180.0f) {
        diff -= 360.0f;
    }
    if (diff < -180.0f) {
        diff += 360.0f;
    }
    return diff;
}

