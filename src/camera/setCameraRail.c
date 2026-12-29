#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s32 unk0; s32 unk4; } Act;
typedef struct { u8 p0[0x14]; s16 *paths[1]; } PathSet;
extern s16 *camRail; extern f32 D_800939E4, D_800939E8, D_800939EC; extern s16 D_800939F0;
extern u16 camMode; extern f32 viewFovDeg; extern Act *camTarget; extern s32 camFollowTargetRec; extern PathSet *camPathTable;
extern V viewOrigin, camSnapX;
#define ABS(x) ((x) < 0 ? -(x) : (x))
/* Points the camera at a target along a rail path: stores the rail's first segment, its slope and the nearer end point as the snap position. */
void setCameraRail(Act *target, s16 pathIndex) {
    s16 *p;
    s16 x0, y0, z0, x1, y1, z1;
    s16 d0, d1;
    { u16 *q = &camMode; *q |= 4; }
    p = *(s16 **)((s8 *)&camPathTable->paths[pathIndex] + 0);
    camTarget = target;
    camFollowTargetRec = *(s32 *)((s8 *)target + 4);
    viewFovDeg = 55.0f;
    D_800939E4 = *p;
    p += 2;
    camRail = p;
    x0 = *p++; y0 = *p++; z0 = *p++;
    x1 = *p++; y1 = *p++; z1 = *p++;
    if (ABS(x1 - x0) < ABS(z1 - z0)) {
        D_800939E8 = (f32)(y1 - y0) / (f32)(z1 - z0);
        D_800939F0 = 1;
        D_800939EC = y0;
    } else {
        D_800939E8 = (f32)(y1 - y0) / (f32)(x1 - x0);
        D_800939F0 = 0;
        D_800939EC = y0;
    }
    d0 = (viewOrigin.x - x0) * (viewOrigin.x - x0) + (viewOrigin.z - z0) * (viewOrigin.z - z0);
    d1 = (viewOrigin.x - x1) * (viewOrigin.x - x1) + (viewOrigin.z - z1) * (viewOrigin.z - z1);
    if (d0 < d1) {
        camSnapX.x = x0; camSnapX.y = y0; camSnapX.z = z0;
    } else {
        camSnapX.x = x1; camSnapX.y = y1; camSnapX.z = z1;
    }
}
