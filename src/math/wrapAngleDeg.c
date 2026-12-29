#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Wraps an angle in degrees into the range [0, 360). */
f32 wrapAngleDeg(f32 angle) {
    f32 wrapped;

    wrapped = angle;
    if (wrapped >= 360.0f) {
        do {
            wrapped -= 360.0f;
        } while (wrapped >= 360.0f);
    }
    if (wrapped < 0.0f) {
        do {
            wrapped += 360.0f;
        } while (wrapped < 0.0f);
    }
    return wrapped;
}
