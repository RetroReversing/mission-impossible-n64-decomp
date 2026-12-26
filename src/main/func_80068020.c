#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 coss(s32);
s16 sins(s32);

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

static inline f32 sine(f32 a) {
    u16 i;

    while (a < 0.0f) {
        a += 6.283185307179586;
    }
    while (a > 6.283185307179586) {
        a -= 6.283185307179586;
    }
    i = a * 65535.0 * 0.15915494309189535;
    return sins(i) * (1.0 / 32767.0);
}

static inline void body(f32 *arg0, f32 arg1, f32 arg2) {
    f32 a = arg1 * (3.14159265358979323846 / 180.0);
    f32 c = cosine(a) * arg2;
    f32 s = sine(a) * arg2;

    *arg0++ = c;
    *arg0++ = 0.0f;
    *arg0++ = -s;
    *arg0++ = 0.0f;
    *arg0++ = 0.0f;
    *arg0++ = arg2;
    *arg0++ = 0.0f;
    *arg0++ = 0.0f;
    *arg0++ = s;
    *arg0++ = 0.0f;
    *arg0++ = c;
    *arg0++ = 0.0f;
    *arg0++ = 0.0f;
    *arg0++ = 0.0f;
    *arg0++ = 0.0f;
    *arg0++ = 1.0f;
}

void func_80068020(f32 *arg0, f32 arg1, f32 arg2) {
    body(arg0, arg1, arg2);
}

