#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setCamResetFlag(void);
extern s32 camTrackState;
extern f32 scriptPoint2X;
extern f32 scriptPoint2Y;
extern f32 scriptPoint2Z;
extern s16 scriptValue;
extern s16 camMode;
extern f32 viewFovDeg;
extern f32 cachedViewFovDeg;
extern f32 viewFovSavedDeg;
extern f32 scriptFloatReg;
extern f32 viewDist;
extern f32 secondaryRange;
extern s8 camMtxSide;
extern s8 D_800BAB86;
extern s8 camOverrideFlag;
extern s8 camFaceTargetBlock;
extern s8 camLookAroundToggle;
extern s8 scriptByteVar;
extern s8 camObjFollowFlag;
extern s8 camIdleSweepPending;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern f32 camSnapX;
extern f32 camRailParam;
extern f32 camSnapZ;
/* Resets the camera to its default mode, view origin and field of view, and clears the track state. */
void cameraReset(void) {
    f32 zero = 0.0f;

    camOverrideFlag = 1;
    camMode = 0;
    camMtxSide = 0;
    camFaceTargetBlock = 0;
    D_800BAB86 = 0;
    camLookAroundToggle = 0;
    scriptByteVar = 0;
    scriptValue = 8;
    camObjFollowFlag = 0;
    camIdleSweepPending = 0;
    camTrackState = 0;
    camSnapX = zero;
    viewOrigin = zero;
    camSnapZ = zero;
    viewOriginZ = zero;
    cachedViewFovDeg = zero;
    camRailParam = 100.0f;
    viewOriginY = 100.0f;
    viewFovSavedDeg = 55.0f;
    viewFovDeg = 55.0f;
    viewDist = 1.0f;
    secondaryRange = 55.0f;
    scriptFloatReg = 80.0f;
    setCamResetFlag();
    scriptPoint2X = zero;
    scriptPoint2Y = 158.0f;
    scriptPoint2Z = 300.0f;
}
