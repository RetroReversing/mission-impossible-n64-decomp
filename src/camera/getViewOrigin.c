#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;

/* Copies the saved camera view origin (x, y, z) out through the three pointers. */ void getViewOrigin(f32 *outX, f32 *outY, f32 *outZ) {
    *outX = viewOrigin;
    *outY = viewOriginY;
    *outZ = viewOriginZ;
}

