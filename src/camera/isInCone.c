#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 sqrtf(f32);
s16 cosAngle(s32);
void rotateVec2Deg(f32, f32 *, f32 *);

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

static inline void normalize(f32 *x, f32 *y) {
    f32 a = *x, b = *y;
    f32 len = sqrtf(a * a + b * b);
    if (len == 0.0f) len = 1.0f;
    *x /= len;
    *y /= len;
}

/* Returns 1 if the target (targetX, targetZ) lies within halfAngleDeg of the facing direction, seen from the origin. */
s32 isInCone(f32 halfAngleDeg, s16 originX, s16 originZ, f32 facingDeg, s16 targetX, s16 targetZ) {
    f32 facingX;
    f32 facingZ;
    f32 toX;
    f32 toZ;

    if (originX == targetX && originZ == targetZ) {
        return 1;
    }
    facingX = 0.0f;
    facingZ = 1.0f;
    rotateVec2Deg(facingDeg, &facingX, &facingZ);
    toX = targetX - originX;
    toZ = targetZ - originZ;
    normalize(&toX, &toZ);
    if (toX * facingX + toZ * facingZ > cosine(halfAngleDeg * 3.14159265358979323846 / 180.0)) {
        return 1;
    }
    return 0;
}

