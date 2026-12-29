#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern f64 D_80092030;
extern f64 D_80092038;
extern f64 D_80092040;
extern f64 D_80092048;

/* Returns 1 if the angle (degrees) is within 45 degrees of 0, 2 if it is within 45 degrees of 180, otherwise 0. */ s32 getFacingSector(f64 angle) {
    f64 origAngle;
    s32 aboveMin;
    s32 belowMax;
    s32 sector;

    origAngle = angle;
    angle = angle + 45.0;
    if (angle >= D_80092038) {
        angle -= D_80092038;
    }
    aboveMin = 1;
    if (!(angle >= 0.0)) {
        aboveMin = 0;
    }
    belowMax = 1;
    if (!(angle <= 90.0)) {
        belowMax = 0;
    }
    sector = 1;
    if (!(!(aboveMin & belowMax))) {
        return sector;
    }
    angle = (origAngle - D_80092048);
    angle += 45.0;
    if (angle >= D_80092038) {
        angle -= D_80092038;
    }
    aboveMin = 1;
    if (!(angle >= 0.0)) {
        aboveMin = 0;
    }
    belowMax = 1;
    if (!(angle <= 90.0)) {
        belowMax = 0;
    }
    sector = (aboveMin & belowMax) * 2;
    return sector;
}

