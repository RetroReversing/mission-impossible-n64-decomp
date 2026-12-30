#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, viewFovDeg;
extern u16 camMode;
extern u8 camUseOverride;
extern f32 camGoalX, camGoalY, camGoalZ;
extern s16 camPointFlags;
extern s32 camTargetCachedWord, camSnapFlag;
extern void *camFollowObj;
extern CamPathTable *camPathTable;
void *getPlayer(void);
static inline u8 camIsSpecialMode(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 camIsPointMode(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
/* Aims the camera at a path point for the given follow target. */
void camSetPathPoint(void *target, s16 pointIdx, s16 flagsOverride, u8 useOverride) {
    CamPoint *pt;
    if (camMode < 4 || camIsSpecialMode() || camIsPointMode()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 8; }
    pt = &camPathTable->points[pointIdx];
    camGoalX = *(s16 *)((s8 *)pt + 2);
    camGoalY = *(s16 *)((s8 *)pt + 4);
    camGoalZ = *(s16 *)((s8 *)pt + 6);
    if (useOverride) {
        camPointFlags = flagsOverride;
    } else {
        camPointFlags = pt->flags;
    }
    { s16 *q = &camPointFlags; if (*q & 4) { camSnapFlag = 1; *q = 3; } else { camSnapFlag = 0; } }
    { void **r = &camFollowObj; *r = target;
    if (((u8 *)target)[0x12] == 0) {
        camTargetCachedWord = *(s32 *)((s8 *)camFollowObj + 4);
    }
    camUseOverride = useOverride;
    if (!((camMode & 0x20) && camMode < 0x40 && *r == getPlayer())) {
        viewFovDeg = 55.0f;
    } }
    applyCameraMode();
}

