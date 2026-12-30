#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 osTvType;
extern f64 kF64FadeTotal_StartFadeIn;
extern f64 kF64PalFadeStepScale_StartFadeIn;
extern f32 screenFadeAlpha;
extern f32 fadeStep;

/* Starts a fade from full alpha to clear over the given number of frames; PAL runs slower, so the step is scaled up. */
void startFadeIn(s32 frames) {
    f32 step;

    screenFadeAlpha = 255.0f;
    step = (f32) (kF64FadeTotal_StartFadeIn / (f64) (f32) (frames & 0xFFFF));
    fadeStep = step;
    if (osTvType == 0) {
        fadeStep = (f32) ((f64) step * kF64PalFadeStepScale_StartFadeIn);
    }
}
