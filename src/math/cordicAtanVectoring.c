#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s64 cordicAtanTable[];
extern f64 kCordicFixedOne;
extern f64 fix64ToDouble(s64);

/* CORDIC vectoring-mode arctangent: drives y toward zero and accumulates the angle in z.
 * Writes atan(y / x) in radians to *out. */
void cordicAtanVectoring(s64 xin, s64 yin, f64 *out) {
    s64 x = xin, z = 0, next;
    s32 i = 0;
    do {
        if (yin >= 0) {
            next = x + (yin >> i);
            yin -= x >> i;
            z += cordicAtanTable[i];
        } else {
            next = x - (yin >> i);
            yin += x >> i;
            z -= cordicAtanTable[i];
        }
        x = next;
        i++;
    } while (i < 52);
    *out = fix64ToDouble(z) / kCordicFixedOne;
}
