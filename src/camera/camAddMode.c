#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void clearMenuFlagBit0(void);
void setPlayerFlags(s32);
void applyCameraMode(void);
extern u16 camFlags;
extern f32 countScale;
extern u16 camMode;
extern f32 viewFovDeg;
extern s8 stickAimMode;
extern s8 camFaceTargetBlock;

/* Adds modeFlags to the camera mode, resetting the view to 55 degrees and reapplying the mode; some modes also set a 10-unit timer. */ void camAddMode(s16 modeFlags) {
    u16 *modePtr;

    if ((camMode & 0x40) && (camMode < 0x80)) {
        if (modeFlags >= 0x41) {
            clearMenuFlagBit0();
        }
    }
    if (modeFlags == 1 && camMode == 0) {
        camFaceTargetBlock = 1;
    }
    stickAimMode = 0;
    modePtr = &camMode;
    *modePtr |= modeFlags;
    camFlags |= 3;
    viewFovDeg = 55.0f;
    if (modeFlags == 0x20 || modeFlags == 0x100) {
        setPlayerFlags(4);
        countScale = 10.0f;
    }
    applyCameraMode();
}

