#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern f32 screenFadeAlpha; extern f32 fadeStep;
void drawFillRect(s32, s32, s32, s32, s32, s32, s32, s32, s32);
/* Advances the full-screen fade by fadeStep per frame, clamping alpha to 0..255, and draws the fade overlay while it is visible. */
void updateFade(s32 gfxPtr) {
    if (fadeStep != 0.0f) {
        screenFadeAlpha += fadeStep;
        if (screenFadeAlpha < 0.0) {
            screenFadeAlpha = 0.0f;
            fadeStep = 0.0f;
        } else if (screenFadeAlpha > 255.0) {
            fadeStep = 0.0f;
            screenFadeAlpha = 255.0f;
        }
    }
    if (screenFadeAlpha != 0.0f) {
        drawFillRect(gfxPtr, 0, 0, 0x13F, 0xEF, 0, 0, 0, (u8) (u32) screenFadeAlpha);
    }
}
