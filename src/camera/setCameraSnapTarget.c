#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern f32 savedViewX;
extern f32 savedViewY;
extern f32 savedViewZ;
extern u16 camMode;
extern f32 camTargetX;
extern f32 camTargetY;
extern f32 camTargetZ;
extern f32 camTargetLo;
extern f32 camTargetType;
extern f32 camTargetHi;
extern s32 camTargetObj;
extern s32 camTargetExtra;
extern s16 camTargetFlags;
extern s8 camTargetValid;
extern u8 camUseOverride;

static inline u8 camModeInRange20(void) {
    if (camMode >= 0x20 && camMode < 0x22) {
        return 1;
    }
    return 0;
}
static inline u8 camFollowsWithoutOverride(void) {
    if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) {
        return 1;
    }
    return 0;
}

/* Stores a camera snap target (position, range, object and flags), saving the view origin first in the modes that need it, and requests a snap to it. */
void setCameraSnapTarget(s16 flags, s32 obj, s16 x, s16 y, s16 z, s16 lo, s16 type, s16 hi, s32 extra) {
    if (camMode < 4 || camModeInRange20() || camFollowsWithoutOverride()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    camTargetX = (f32)x;
    camTargetY = (f32)y;
    camTargetZ = (f32)z;
    camTargetLo = (f32)lo;
    camTargetType = (f32)type;
    camTargetObj = obj;
    camTargetHi = (f32)hi;
    camTargetExtra = extra;
    camTargetFlags = flags;
    camTargetValid = 1;
    camMode |= 0x80;
    applyCameraMode();
}

