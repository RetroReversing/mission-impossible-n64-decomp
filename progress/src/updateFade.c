extern f32 fadeAlpha; extern f32 fadeStep;
void drawFillRect(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void updateFade(s32 arg0) {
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
        drawFillRect(arg0, 0, 0, 0x13F, 0xEF, 0, 0, 0, (u8)(u32) fadeAlpha);
    }
}
