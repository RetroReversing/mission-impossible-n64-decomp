#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s16 radarMap;
extern s16 D_800A7BC2;
extern s16 D_800A7BC4;
/* Stores the radar target x and z, and the mode (2 or 3, set by setCameraTrack) that goes with them. */
void setRadarTarget(s16 x, s16 z, s16 mode) {
    radarMap = x;
    D_800A7BC2 = mode;
    D_800A7BC4 = z;
}

