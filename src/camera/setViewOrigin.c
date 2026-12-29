#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 viewOrigin;
extern f32 viewOriginY;
extern s32 viewOriginZ;

/* Sets the camera's view origin point (x, y, z). */ void setViewOrigin(f32 x, f32 y, s32 z) {
    viewOrigin = x;
    viewOriginY = y;
    viewOriginZ = z;
}
