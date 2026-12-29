#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 wrapAngleDeg(f32);
extern s8 zClipMode;
extern s8 xClipMode;
/* Side of the camera angle for the Z clip: 1 for the range -45..45, 2 for 135..225, else 0. */
static inline s8 clipSideZ(f64 angle) {
    f64 t;
    t = angle;
    angle = angle + 45.0;
    if (angle >= 360.0) {
        angle -= 360.0;
    }
    if ((angle >= 0.0) & (angle <= 90.0)) {
        return 1;
    }
    angle = t - 180.0 + 45.0;
    if (angle >= 360.0) {
        angle -= 360.0;
    }
    if ((angle >= 0.0) & (angle <= 90.0)) {
        return 2;
    }
    return 0;
}
/* Side of the camera angle for the X clip: 2 for the range -135..-45, 1 for 45..135, else 0. */
static inline s8 clipSideX(f64 angle) {
    f64 t;
    t = angle;
    angle = angle + 135.0;
    if (angle >= 360.0) {
        angle -= 360.0;
    }
    if ((angle >= 0.0) & (angle <= 90.0)) {
        return 2;
    }
    angle = t + -45.0;
    if (angle >= 360.0) {
        angle -= 360.0;
    }
    if ((angle >= 0.0) & (angle <= 90.0)) {
        return 1;
    }
    return 0;
}
/* Wraps the camera angle, then stores the Z and X clip modes that the angle falls in. */
void updateClipModes(f64 angleDeg) {
    f64 t;

    t = wrapAngleDeg(angleDeg);
    zClipMode = clipSideZ(t);
    xClipMode = clipSideX(t);
}
