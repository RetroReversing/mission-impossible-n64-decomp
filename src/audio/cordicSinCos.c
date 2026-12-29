#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008CA80 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in cordicSinCos in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to cordicSinCos in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A4E0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to cordicSinCos in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s64 doubleToFix64(f64);
extern f64 fix64ToDouble(s64);
extern s64 cordicAtanTable[];
extern f64 cordicAngleScale, cordicOutScale;

// CORDIC sin/cos: angle is in radians; writes sin to *sinOut and cos to *cosOut.
/* Computes sin and cos of an angle in radians with CORDIC, using 52 fixed-point rotation steps; writes the results to sinOut and cosOut. */ /* CORDIC sin/cos: rotates a fixed-point vector by atan steps; writes sin and cos as doubles. */ void cordicSinCos(f64 angle, f64 *sinOut, f64 *cosOut) {
    s64 cosFix = 0x09B74EDA8435E580LL;
    s64 sinFix = 0;
    s64 angleLeft = doubleToFix64(angle * cordicAngleScale);
    s64 nextCos;
    int step;
    for (step = 0; step < 52; step++) {
        if (angleLeft >= 0) {
            nextCos = cosFix - (sinFix >> step);
            sinFix += cosFix >> step;
            angleLeft -= cordicAtanTable[step];
        } else {
            nextCos = cosFix + (sinFix >> step);
            sinFix -= cosFix >> step;
            angleLeft += cordicAtanTable[step];
        }
        cosFix = nextCos;
    }
    { f64 sinValue = fix64ToDouble(sinFix);
    f64 outScale = cordicOutScale;
    *sinOut = sinValue / outScale;
    *cosOut = fix64ToDouble(cosFix) / outScale; }
}
