#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 *camTrackState;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern f32 camSnapX;
extern f32 camRailParam;
extern f32 camSnapZ;
f32 vec3LengthSq(f32, f32, f32);

/* Returns -1 or 1 for the camera track direction while the track is active and the view origin is within 2000 units of the snap point; otherwise 0. */ s32 getCamTrackDirection(void) {
    f32 distSq;
    u8 *state;
    s32 active;
    s32 near;

    distSq = vec3LengthSq(viewOrigin - camSnapX, viewOriginY - camRailParam, viewOriginZ - camSnapZ);
    state = camTrackState;
    active = state[0x2C] != 0;
    near = 1;
    if (!(distSq < 2000.0f)) {
        near = 0;
    }
    if (active & near) {
        return -(state[0x2D] == 0) | 1;
    }
    return 0;
}
