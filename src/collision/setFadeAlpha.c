#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 fadeAlpha;
extern s32 fadeStep;

/* Sets the screen fade alpha (low byte of alpha) and resets the fade step counter. */ void setFadeAlpha(s32 alpha) {
    fadeAlpha = (f32) (alpha & 0xFF);
    fadeStep = 0;
}
