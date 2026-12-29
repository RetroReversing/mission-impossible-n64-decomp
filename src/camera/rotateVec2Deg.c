#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 cosAngle(s32);
s16 sinAngle(s32);

static inline f32 cosine(f32 radians) {
    u16 angle;

    while (radians < 0.0f) {
        radians += 6.283185307179586;
    }
    while (radians > 6.283185307179586) {
        radians -= 6.283185307179586;
    }
    angle = radians * 65535.0 * 0.15915494309189535;
    return cosAngle(angle) * (1.0 / 32767.0);
}

static inline f32 sine(f32 radians) {
    u16 angle;

    while (radians < 0.0f) {
        radians += 6.283185307179586;
    }
    while (radians > 6.283185307179586) {
        radians -= 6.283185307179586;
    }
    angle = radians * 65535.0 * 0.15915494309189535;
    return sinAngle(angle) * (1.0 / 32767.0);
}

/* Rotates the 2D vector (*x, *y) counterclockwise by degrees, writing the result back through the pointers. */
void rotateVec2Deg(f32 degrees, f32 *x, f32 *y) {
    f32 radians = degrees * 0.01745329;
    f32 oldX = *x;
    f32 oldY = *y;
    f32 newX = cosine(radians) * oldX + sine(radians) * oldY;
    f32 newY = -sine(radians) * oldX + cosine(radians) * oldY;

    *x = newX;
    *y = newY;
}
