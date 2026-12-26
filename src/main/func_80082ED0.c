#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008CA80 in XENAWARRIORPRINCESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in cordicSinCos in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to func_80082ED0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A4E0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082ED0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s64 func_80083C30(f64);
extern f64 func_80083D50(s64);
extern s64 D_800902E0[];
extern f64 D_80093790, D_80093798;

// CORDIC sin/cos: angle is in radians; writes sin to *sinOut and cos to *cosOut.
/* CORDIC sin/cos: rotates a fixed-point vector by atan steps; writes sin and cos as doubles. */ void func_80082ED0(f64 angle, f64 *sinOut, f64 *cosOut) {
    s64 cosFix = 0x09B74EDA8435E580LL;
    s64 sinFix = 0;
    s64 angleLeft = func_80083C30(angle * D_80093790);
    s64 nextCos;
    int i;
    for (i = 0; i < 52; i++) {
        if (angleLeft >= 0) {
            nextCos = cosFix - (sinFix >> i);
            sinFix += cosFix >> i;
            angleLeft -= D_800902E0[i];
        } else {
            nextCos = cosFix + (sinFix >> i);
            sinFix -= cosFix >> i;
            angleLeft += D_800902E0[i];
        }
        cosFix = nextCos;
    }
    { f64 sinValue = func_80083D50(sinFix);
    f64 outScale = D_80093798;
    *sinOut = sinValue / outScale;
    *cosOut = func_80083D50(cosFix) / outScale; }
}
