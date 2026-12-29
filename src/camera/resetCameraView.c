#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; } Pos7C;
typedef struct { u8 pad0[0x18]; s16 x; s16 pad1A; s16 z; u8 pad1E[0x2A]; f32 h; } Obj80;
extern f32 viewFovDeg, viewDist;
extern u16 camMode;
extern u8 scriptByteVar;
extern s16 scriptValue;
extern f32 savedViewX, savedViewY, savedViewZ, scriptPointX, scriptPointY, scriptPointZ;
extern f32 viewOrigin, viewOriginY, viewOriginZ, camSnapX, camRailParam, camSnapZ, camDefaultViewX, camDefaultViewY, camDefaultViewZ;
extern Pos7C *camTarget;
extern Obj80 *camFollowTargetRec;
s32 findAreaHeight(s32, s32, s32, s32);
void camEaseToTarget(s32, f32, f32, f32);
void updateObjCam(s16, f32, f32, f32);
/* Resets the camera: in mode 0 it places the camera above the target (clear of the terrain height in the auto-follow case) and snaps to the default view; otherwise it restores the saved view. */ void resetCameraView(void) {
    viewFovDeg = 55.0f;
    viewDist = 1.0f;
    if (camMode == 0) {
        if (scriptByteVar != 0) {
            camEaseToTarget(0, camFollowTargetRec->x, findAreaHeight(camTarget->x, camTarget->z, camTarget->y, 10) + camFollowTargetRec->h + 155.0f, camFollowTargetRec->z);
        } else {
            camEaseToTarget(0, camFollowTargetRec->x, camTarget->y + camFollowTargetRec->h + 70.0f, camFollowTargetRec->z);
        }
        updateObjCam(scriptValue, scriptPointX, scriptPointY, scriptPointZ);
        viewOrigin = camSnapX = camDefaultViewX;
        viewOriginY = camRailParam = camDefaultViewY;
        viewOriginZ = camSnapZ = camDefaultViewZ;
    } else {
        viewOrigin = camSnapX = savedViewX;
        viewOriginY = camRailParam = savedViewY;
        viewOriginZ = camSnapZ = savedViewZ;
        camEaseToTarget(0, camFollowTargetRec->x, *(f32 *)((s8 *)camTarget + 0x1C) + 70.0f, camFollowTargetRec->z);
    }
}

