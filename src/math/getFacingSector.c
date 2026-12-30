#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern f64 kF64_45_GetFacingSector;
extern f64 kF64Deg360_GetFacingSector;
extern f64 kF64Deg90_GetFacingSector;
extern f64 kF64Deg180_GetFacingSector;

/* Returns 1 if the angle (degrees) is within 45 degrees of 0, 2 if it is within 45 degrees of 180, otherwise 0. */ s32 getFacingSector(f64 angle) {
    f64 origAngle;
    s32 aboveMin;
    s32 belowMax;
    s32 sector;

    origAngle = angle;
    angle = angle + 45.0;
    if (angle >= kF64Deg360_GetFacingSector) {
        angle -= kF64Deg360_GetFacingSector;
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
    angle = (origAngle - kF64Deg180_GetFacingSector);
    angle += 45.0;
    if (angle >= kF64Deg360_GetFacingSector) {
        angle -= kF64Deg360_GetFacingSector;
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

