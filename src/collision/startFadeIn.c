#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 osTvType;
extern f64 D_800918E0;
extern f64 D_800918E8;
extern f32 fadeAlpha;
extern f32 fadeStep;

/* Starts a fade from full alpha to clear over the given number of frames; PAL runs slower, so the step is scaled up. */
void startFadeIn(s32 frames) {
    f32 step;

    fadeAlpha = 255.0f;
    step = (f32) (D_800918E0 / (f64) (f32) (frames & 0xFFFF));
    fadeStep = step;
    if (osTvType == 0) {
        fadeStep = (f32) ((f64) step * D_800918E8);
    }
}
