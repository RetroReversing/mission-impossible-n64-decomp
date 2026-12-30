#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 sinRad(f32);
s32 rotateVec2Deg(f32, f32 *, f32 *);
extern f64 kF64Pi_CameraSetOffset;
extern f64 kF64Deg180_CameraSetOffset;
extern f32 cameras;
extern f32 D_8009C474;
extern f32 camOffsetZ;

/* Sets camera cam's offset from its target: yaw and pitch are in degrees and dist is the distance. Stores x, y and z in that camera's record in cameras. */ void cameraSetOffset(u16 cam, s32 yaw, s32 pitch, s32 dist) {
    f32 xy[2];
    f32 z;
    f32 distF;

    distF = (f32) dist;
    xy[0] = 0;
    z = distF;
    rotateVec2Deg((f32) yaw, xy, &z);
    xy[1] = distF * sinRad((f32) (((f64) pitch * kF64Pi_CameraSetOffset) / kF64Deg180_CameraSetOffset));
    *(f32 *)((s8 *)&cameras + ((cam & 0xFFFF) * 0x168)) = xy[0];
    *(f32 *)((s8 *)&D_8009C474 + ((cam & 0xFFFF) * 0x168)) = xy[1];
    *(f32 *)((s8 *)&camOffsetZ + ((cam & 0xFFFF) * 0x168)) = z;
}

