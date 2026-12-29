#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
f32 sqrtf(f32);
/* Returns the length of the 3D vector vec, or 0 when it is the zero vector. */ f32 vec3Length(V3 *vec) {
    f32 x = vec->x, y = vec->y, z = vec->z;
    f32 lenSq = x * x + y * y + z * z;
    if (lenSq != 0.0f) { return sqrtf(lenSq); }
    return 0.0f;
}

