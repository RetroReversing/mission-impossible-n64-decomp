#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void cordicSinCos(f64, f64 *, f64 *);

/* Tangent of an angle in radians: reduces the angle to [-pi/2, pi/2] around pi, then divides the CORDIC sine by the cosine. Small remainders return the angle directly. */
f64 mathTan(f64 angle) {
    f64 sinVal;
    f64 cosVal;
    f64 remainder;
    f64 quotient;
    s32 n;

    quotient = angle / 3.14159265358979323846;
    n = (s32) (quotient + (angle >= 0.0 ? 0.5 : -0.5));
    remainder = angle - (f64) n * 3.14159265358979323846;
    if (remainder < 1e-8 && remainder > -1e-8) {
        return remainder;
    }
    cordicSinCos(remainder, &sinVal, &cosVal);
    return sinVal / cosVal;
}

