#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Scales the 2D vector (*vx, *vy) to unit length in place. A zero-length vector is left unscaled. */
void normalizeVec2(f32 *vx, f32 *vy) {
    f32 xVal = *vx;
    f32 yVal = *vy;
    f32 len = __builtin_sqrtf(xVal * xVal + yVal * yVal);

    if (len == 0.0f) {
        len = 1.0f;
    }
    *vx /= len;
    *vy /= len;
}

