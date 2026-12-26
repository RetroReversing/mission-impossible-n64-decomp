#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 sqrtf(f32);
s16 coss(s32);
void func_80067500(f32, f32 *, f32 *);

static inline f32 cosine(f32 a) {
    u16 i;

    while (a < 0.0f) {
        a += 6.283185307179586;
    }
    while (a > 6.283185307179586) {
        a -= 6.283185307179586;
    }
    i = a * 65535.0 * 0.15915494309189535;
    return coss(i) * (1.0 / 32767.0);
}

static inline void normalize(f32 *x, f32 *y) {
    f32 a = *x, b = *y;
    f32 len = sqrtf(a * a + b * b);
    if (len == 0.0f) len = 1.0f;
    *x /= len;
    *y /= len;
}

s32 func_80067AB0(f32 arg0, s16 arg1, s16 arg2, f32 arg3, s16 arg4, s16 arg5) {
    f32 x;
    f32 y;
    f32 dx;
    f32 dy;

    if (arg1 == arg4 && arg2 == arg5) {
        return 1;
    }
    x = 0.0f;
    y = 1.0f;
    func_80067500(arg3, &x, &y);
    dx = arg4 - arg1;
    dy = arg5 - arg2;
    normalize(&dx, &dy);
    if (dx * x + dy * y > cosine(arg0 * 3.14159265358979323846 / 180.0)) {
        return 1;
    }
    return 0;
}

