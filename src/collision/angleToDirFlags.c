#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern f64 kF64Deg157_5_AngleToDirFlags;

/* Maps an angle in degrees to one of eight direction bits; 0x8 for north-ish (around 0), then clockwise-ordered bits by 45-degree sectors. */ s32 angleToDirFlags(f32 angleDeg) {
    s32 var_v0;

    if (angleDeg >= 337.5f || angleDeg < 22.5f) {
        return 8;
    }
    if (angleDeg >= 292.5f) {
        return 4;
    }
    if (angleDeg >= 247.5f) {
        return 2;
    }
    if (angleDeg >= 202.5f) {
        return 1;
    }
    if (kF64Deg157_5_AngleToDirFlags <= (f64) angleDeg) {
        return 0x80;
    }
    if (angleDeg >= 112.5f) {
        return 0x40;
    }
    if (angleDeg >= 67.5f) {
        return 0x20;
    }
    return 0x10;
}

