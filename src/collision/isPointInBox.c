#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 if the point (x, y) lies inside the box from (minX, minY) to (maxX, maxY), inclusive, else 0. */ s32 isPointInBox(s16 x, s16 y, s16 minX, s16 minY, s16 maxX, s32 maxY) {
    s32 inside;

    inside = 0;
    if ((x >= minX) & (maxX >= x)) {
        inside = (y >= minY) & ((s16) maxY >= y);
    }
    return inside;
}

