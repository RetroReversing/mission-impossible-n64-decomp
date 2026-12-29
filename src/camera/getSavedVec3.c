#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 scriptPointX;
extern f32 scriptPointY;
extern f32 scriptPointZ;

/* Copies the three stored floats of a saved vector out through the given pointers. */ void getSavedVec3(f32 *outX, f32 *outY, f32 *outZ) {
    *outX = scriptPointX;
    *outY = scriptPointY;
    *outZ = scriptPointZ;
}
