#include "common.h"

/* Classifies an angle in degrees: returns 2 if within 45 degrees of 270, 1 if within 45 degrees of 90, otherwise 0. */
s32 getSideSector(f64 angle) {
    f64 origAngle;
    f64 u;
    s32 a;
    s32 b;

    origAngle = angle;
    angle = angle + 135.0;
    if (angle >= 360.0) {
        angle -= 360.0;
    }
    if ((angle >= 0.0) & (angle <= 90.0)) {
        return 2;
    }
    angle = origAngle + -45.0;
    if (angle >= 360.0) {
        angle -= 360.0;
    }
    return (angle >= 0.0) & (angle <= 90.0);
}
