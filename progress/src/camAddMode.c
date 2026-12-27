void func_8003A688(void);
void func_8003C314(s32);
void applyCameraMode(void);
extern u16 camFlags;
extern f32 D_800BAB50;
extern u16 camMode;
extern f32 viewFovDeg;
extern s8 D_800BAB85;
extern s8 D_800BAB88;

/* Adds modeFlags to the camera mode, resetting the view to 55 degrees and reapplying the mode; some modes also set a 10-unit timer. */ void camAddMode(s16 modeFlags) {
    u16 *modePtr;

    if ((camMode & 0x40) && (camMode < 0x80)) {
        if (modeFlags >= 0x41) {
            func_8003A688();
        }
    }
    if (modeFlags == 1 && camMode == 0) {
        D_800BAB88 = 1;
    }
    D_800BAB85 = 0;
    modePtr = &camMode;
    *modePtr |= modeFlags;
    camFlags |= 3;
    viewFovDeg = 55.0f;
    if (modeFlags == 0x20 || modeFlags == 0x100) {
        func_8003C314(4);
        D_800BAB50 = 10.0f;
    }
    applyCameraMode();
}
