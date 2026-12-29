#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern struct { f32 value; } camState;
extern f32 camPosY;
extern f32 camPosZ;
extern f32 camDesiredX;
extern f32 camDesiredY;
extern f32 camDesiredZ;
extern u16 camMode;
extern u8 camObjFollowFlag;

/* Sets the desired camera position and eases the current position toward it over frames frames; with frames == 0 it snaps to the desired position. */ void camEaseToTarget(s16 frames, f32 x, f32 y, f32 z) {
    f32 *posPtr;

    camDesiredX = x;
    camDesiredY = y;
    camDesiredZ = z;
    if (frames != 0) {
        camState.value += (x - camState.value) / (f32) frames;
        if ((camMode == 0) && (camObjFollowFlag != 0)) {
            camPosY = y;
        } else {
            posPtr = &camPosY;
            *posPtr += (y - *posPtr) / (f32) frames;
        }
        posPtr = &camPosZ;
        *posPtr += (z - *posPtr) / (f32) frames;
        return;
    }
    camState.value = x;
    camPosY = y;
    camPosZ = z;
}

