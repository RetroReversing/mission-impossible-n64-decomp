#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x14]; s16 *path; } Ent;
typedef struct { s16 *a[2]; s16 h8[2]; s16 hC[2]; s16 h10[2]; V v14; V v20; s8 b2C; s8 b2D; } Cam;
void applyCameraMode(void); void clearMenuFlagBit0(void); void setCameraPathActive(s16); void *taskAlloc(s32);
void camComputeTrackStep(s16); void camGetPathPoint(s16, s16, f32 *, f32 *, f32 *);
extern Cam *camTrackState; typedef struct { s16 **p; } PP; extern PP camPathTable;
extern u16 camFlags, camMode; extern s8 stickAimMode;
extern f32 dummy; extern V camSnapX, camDesiredX;
extern u8 viewFovDeg[];
#define F60 (*(f32 *)viewFovDeg)
#define A (*(V *)(viewFovDeg + 0x44))
#define B (*(V *)(viewFovDeg - 0x54))
#define PATH(i) (*(s16 **)((s8 *)&camPathTable.p[i] + 0x14))
/* Starts a camera move along the path between two nodes: sets the path-camera state, aims the camera at both ends and snaps the view to them. */ void startCameraPath(s16 fromNode, s16 toNode) {
    if ((camMode & 0x40) && camMode < 0x80) {
        clearMenuFlagBit0();
    }
    camMode |= 0x4000;
    camFlags |= 3;
    stickAimMode = 0;
    F60 = 55.0f;
    applyCameraMode();
    setCameraPathActive(1);
    if (camTrackState == NULL) {
        camTrackState = taskAlloc(0x30);
    }
    camTrackState->b2D = 0;
    camTrackState->b2C = 0;
    camTrackState->a[0] = PATH(fromNode) + 1;
    camTrackState->a[1] = PATH(toNode) + 1;
    camTrackState->h8[0] = camTrackState->h8[1] = 0; camTrackState->hC[0] = camTrackState->hC[1] = 1;
    camTrackState->h10[0] = *PATH(fromNode);
    camTrackState->h10[1] = *PATH(toNode);
    camComputeTrackStep(0);
    camComputeTrackStep(1);
    camGetPathPoint(0, 0, &A.x, &A.y, &A.z);
    camGetPathPoint(1, 0, &B.x, &B.y, &B.z);
    camSnapX.x = A.x + camTrackState->v14.x;
    camSnapX.y = A.y + camTrackState->v14.y;
    camSnapX.z = A.z + camTrackState->v14.z;
    camDesiredX.x = B.x + camTrackState->v20.x;
    camDesiredX.y = B.y + camTrackState->v20.y;
    camDesiredX.z = B.z + camTrackState->v20.z;
    applyCameraMode();
}

