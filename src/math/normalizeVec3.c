#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 sqrtf(f32);

/* Scales a 3-float vector to unit length in place. A zero vector is left unchanged. */
void normalizeVec3(f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    f32 inv;

    if (x == 0.0f && y == 0.0f && z == 0.0f) {
        return;
    }
    inv = 1.0 / sqrtf(x * x + y * y + z * z);
    v[0] = x * inv;
    v[1] = y * inv;
    v[2] = z * inv;
}

