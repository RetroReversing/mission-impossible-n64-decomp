#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, viewFovDeg;
extern u16 camMode;
extern u8 camUseOverride;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
extern f32 camFromX, camFromY, camFromZ, camToX, camToY, camToZ; extern s16 camPathTime; extern s8 camPathMoveActive;
f32 sinRad(f32); f32 cosRad(f32);
/* Starts a camera path from a point, aimed along yawDeg over pathTime frames, saving the current view as the transition origin. */ void startCameraPathTo(s16 pathTime, s16 arg1, s16 arg2, s16 arg3, s16 yawDeg) {
    f32 yawRad;
    f32 x, y, z;
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 0x200; }
    yawRad = (f32) yawDeg * 3.14159265358979323846 / 180.0;
    x = arg1;
    y = arg2;
    z = arg3;
    camFromX = x;
    camFromY = y;
    camFromZ = z;
    camToX = x + sinRad(yawRad);
    camToY = y;
    camToZ = z + cosRad(yawRad);
    camPathTime = pathTime;
    camPathMoveActive = 1;
    viewFovDeg = 55.0f;
    applyCameraMode();
}

