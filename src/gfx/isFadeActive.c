#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 fadeStep;

/* Returns 1 while a screen fade is running (fadeStep is nonzero), otherwise 0. */ s32 isFadeActive(void) {
    s32 active;

    active = 1;
    if ((f64) fadeStep == 0.0) {
        active = 0;
    }
    return active;
}

