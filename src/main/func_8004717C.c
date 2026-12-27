#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 wrapAngleDeg(f32);
extern s8 zClipMode;
extern s8 xClipMode;
static inline s8 side1(f64 a) {
    f64 t;
    t = a;
    a = a + 45.0;
    if (a >= 360.0) {
        a -= 360.0;
    }
    if ((a >= 0.0) & (a <= 90.0)) {
        return 1;
    }
    a = t - 180.0 + 45.0;
    if (a >= 360.0) {
        a -= 360.0;
    }
    if ((a >= 0.0) & (a <= 90.0)) {
        return 2;
    }
    return 0;
}
static inline s8 side2(f64 a) {
    f64 t;
    t = a;
    a = a + 135.0;
    if (a >= 360.0) {
        a -= 360.0;
    }
    if ((a >= 0.0) & (a <= 90.0)) {
        return 2;
    }
    a = t + -45.0;
    if (a >= 360.0) {
        a -= 360.0;
    }
    if ((a >= 0.0) & (a <= 90.0)) {
        return 1;
    }
    return 0;
}
void func_8004717C(f64 arg0) {
    f64 t;

    t = wrapAngleDeg(arg0);
    zClipMode = side1(t);
    xClipMode = side2(t);
}

