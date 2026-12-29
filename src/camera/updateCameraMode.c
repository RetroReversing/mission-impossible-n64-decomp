#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
u16 getMenuDirsHeld(void);
u16 getMenuCursor(void);
void setPlayerFlags(s32);
void clearPlayerFlags(s32);
u8 testPlayerFlag(s32);
u8 getGameLockFlag(void);
void clearCameraMode(u16);
void camFaceNearestTarget(void);
void applyCameraMode(void);
void clearMenuFlagBit0(void);
extern u16 camFlags;
extern u16 camFollowSuppressFlags;
extern f32 savedViewX;
extern f32 savedViewY;
extern f32 savedViewZ;
extern f32 countScale;
extern u16 camMode;
extern f32 viewFovDeg;
extern s8 stickAimMode;
extern u8 camFaceTargetBlock;
extern u8 camLookAroundToggle;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern s32 camTargetObj;
extern f32 camTargetX;
extern f32 camTargetY;
extern f32 camTargetZ;
extern f32 camTargetLo;
extern f32 camTargetType;
extern f32 camTargetHi;
extern s16 camTargetFlags;
extern s8 camTargetValid;
extern s32 camTargetExtra;
extern u8 camUseOverride;

static inline u8 lookPredA(void) {
    if (camMode >= 0x20 && camMode < 0x22) {
        return 1;
    }
    return 0;
}
static inline u8 lookPredB(void) {
    if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) {
        return 1;
    }
    return 0;
}
static inline void startCamMode(s16 arg0) {
    u16 *p;

    if ((camMode & 0x40) && (camMode < 0x80)) {
        if (arg0 >= 0x41) {
            clearMenuFlagBit0();
        }
    }
    if (arg0 == 1 && camMode == 0) {
        camFaceTargetBlock = 1;
    }
    stickAimMode = 0;
    p = &camMode;
    *p |= arg0;
    camFlags |= 3;
    viewFovDeg = 55.0f;
    if (arg0 == 0x20 || arg0 == 0x100) {
        setPlayerFlags(4);
        countScale = 10.0f;
    }
    applyCameraMode();
}
static inline void startCamLook(s16 arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s32 arg8) {
    if (camMode < 4 || lookPredA() || lookPredB()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    camTargetObj = arg1;
    camTargetX = (f32)arg2;
    camTargetY = (f32)arg3;
    camTargetZ = (f32)arg4;
    camTargetLo = (f32)arg5;
    camTargetType = (f32)arg6;
    camTargetHi = (f32)arg7;
    camTargetExtra = arg8;
    camTargetFlags = arg0;
    camTargetValid = 1;
    camMode |= 0x80;
    applyCameraMode();
}

/* Per-frame camera mode update: starts the default mode when the player's input and state allow it, and falls back to the queued look when the mode ends. */
void updateCameraMode(void) {
    if ((getMenuDirsHeld() & 0x10) && getMenuCursor() && !getGameLockFlag() && testPlayerFlag(0x80)) {
        if ((camMode & 0x80) && camMode < 0x100 && camTargetExtra == -1) {
            clearCameraMode(0x80);
            camFollowSuppressFlags |= 1;
        }
        if (!testPlayerFlag(4)) {
            u16 *p = &camMode;
            if (*p < 0x40) {
                setPlayerFlags(4);
                if ((*p == 1 || *p == 3) && testPlayerFlag(2) && camLookAroundToggle == 0 && camFaceTargetBlock != 1) {
                    camFaceNearestTarget();
                }
                startCamMode(0x20);
            }
        }
    } else if (testPlayerFlag(4) && (!(camMode & 0x100) || camMode >= 0x200)) {
        clearPlayerFlags(4);
        clearCameraMode(0x20);
        if (camFollowSuppressFlags & 1) {
            startCamLook(camTargetFlags, camTargetObj, camTargetX, camTargetY, camTargetZ, camTargetLo, camTargetType, camTargetHi, camTargetExtra);
            camFollowSuppressFlags &= ~1;
        }
    }
}
