#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 cosAngle(s32);
s16 sinAngle(s32);

static inline f32 cosine(f32 a) {
    u16 i;

    while (a < 0.0f) {
        a += 6.283185307179586;
    }
    while (a > 6.283185307179586) {
        a -= 6.283185307179586;
    }
    i = a * 65535.0 * 0.15915494309189535;
    return cosAngle(i) * (1.0 / 32767.0);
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
    return sinAngle(i) * (1.0 / 32767.0);
}

static inline void fillYRotMatrix(f32 *m, f32 degrees, f32 scale) {
    f32 a = degrees * (3.14159265358979323846 / 180.0);
    f32 c = cosine(a) * scale;
    f32 s = sine(a) * scale;

    *m++ = c;
    *m++ = 0.0f;
    *m++ = -s;
    *m++ = 0.0f;
    *m++ = 0.0f;
    *m++ = scale;
    *m++ = 0.0f;
    *m++ = 0.0f;
    *m++ = s;
    *m++ = 0.0f;
    *m++ = c;
    *m++ = 0.0f;
    *m++ = 0.0f;
    *m++ = 0.0f;
    *m++ = 0.0f;
    *m++ = 1.0f;
}

/* Writes a 4x4 matrix rotating by degrees about the Y axis, with the Y row scaled by scale. */
void makeYRotMatrix(f32 *m, f32 degrees, f32 scale) {
    fillYRotMatrix(m, degrees, scale);
}
