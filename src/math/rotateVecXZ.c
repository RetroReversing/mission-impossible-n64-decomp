#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f64 mathSin(f64);
f64 mathCos(f64);
extern f64 degToRadScale;

/* Rotates the (x, z) pair stored at xp and zp by angle degrees around the Y axis, writing the result back through the pointers. */
void rotateVecXZ(f32 angle, f32 *xp, f32 *zp) {
    f32 xIn;
    f32 zIn;
    f32 xOut;
    f32 zOut;
    f64 zInD;
    f64 radians;
    f64 radiansCopy;
    f64 cosTerm;
    f64 sinTerm;
    f64 zTerm;

    radians = (f64) (f32) ((f64) angle * degToRadScale);
    xIn = *xp;
    zIn = *zp;
    radiansCopy = radians;
    cosTerm = mathCos(radiansCopy) * (f64) xIn;
    zInD = (f64) zIn;
    xOut = (f32) (cosTerm + (mathSin(radiansCopy) * zInD));
    sinTerm = -mathSin(radiansCopy) * (f64) xIn;
    zTerm = sinTerm + (mathCos(radiansCopy) * zInD);
    *xp = xOut;
    *zp = (f32) zTerm;
}

