#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern f32 fadeAlpha; extern f32 fadeStep;
void func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800332D4(s32 arg0) {
    if (fadeStep != 0.0f) {
        fadeAlpha += fadeStep;
        if (fadeAlpha < 0.0) {
            fadeAlpha = 0.0f;
            fadeStep = 0.0f;
        } else if (fadeAlpha > 255.0) {
            fadeStep = 0.0f;
            fadeAlpha = 255.0f;
        }
    }
    if (fadeAlpha != 0.0f) {
        func_80056300(arg0, 0, 0, 0x13F, 0xEF, 0, 0, 0, (u8)(u32) fadeAlpha);
    }
}

