#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void cordicSinCos(f64, f64 *, f64 *);

/* Cosine of x in radians. Rounds x to the nearest multiple of pi, takes cos of the remainder with
 * cordicSinCos, and flips the sign when that multiple is odd. */
f64 mathCos(f64 x) {
    f64 sinPart;
    f64 cosPart;
    f64 result;
    f64 quotient;
    s32 halfTurns;

    quotient = x / 3.14159265358979323846;
    halfTurns = (s32) (quotient + (x >= 0.0 ? 0.5 : -0.5));
    cordicSinCos(x - (f64) halfTurns * 3.14159265358979323846, &sinPart, &cosPart);
    result = cosPart;
    if (halfTurns & 1) {
        result = -result;
    }
    return result;
}
