#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 camDesiredX;
extern f32 camDesiredY;
extern s32 camDesiredZ;

/* Stores the camera's desired position. */ void setCamDesiredPos(f32 x, f32 y, s32 z) {
    camDesiredX = x;
    camDesiredY = y;
    camDesiredZ = z;
}

