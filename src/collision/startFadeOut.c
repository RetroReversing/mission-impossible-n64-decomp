#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 osTvType;
extern f64 D_800918F0;
extern f64 D_800918F8;
extern s32 fadeAlpha;
extern f32 fadeStep;

/* Starts a fade-out over the given frame count: resets the alpha and sets the per-frame step, scaled up on PAL. Mirror of startFadeIn. */ void startFadeOut(s32 frames) {
    f32 step;

    fadeAlpha = 0;
    step = (f32) (D_800918F0 / (f64) (f32) (frames & 0xFFFF));
    fadeStep = step;
    if (osTvType == 0) {
        fadeStep = (f32) ((f64) step * D_800918F8);
    }
}

