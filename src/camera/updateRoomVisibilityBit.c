#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 getCamYaw(void);
f32 wrapAngleDeg(f32);
extern f64 kF64Angle157_5Deg_UpdateRoomVisibilityBit;
extern s8 roomVisibilityBit;

/* Sets roomVisibilityBit from the camera's facing: the view is split into eight 45-degree
 * sectors, and each sector selects one visibility bit (0x20 for the sector centred on 0 degrees). */
void updateRoomVisibilityBit(void) {
    f32 angle;
    s32 bit;

    angle = wrapAngleDeg(getCamYaw()) + 90.0f;
    while (angle > 360.0f) {
        angle -= 360.0f;
    }
    if (angle >= 337.5f || angle < 22.5f) {
        bit = 0x20;
    } else if (angle >= 292.5f) {
        bit = 0x10;
    } else if (angle >= 247.5f) {
        bit = 8;
    } else if (angle >= 202.5f) {
        bit = 4;
    } else if (angle >= kF64Angle157_5Deg_UpdateRoomVisibilityBit) {
        bit = 2;
    } else if (angle >= 112.5f) {
        bit = 1;
    } else if (angle >= 67.5f) {
        bit = 0x80;
    } else {
        bit = 0x40;
    }
    roomVisibilityBit = bit;
}
