#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 sqrtf(f32);
void func_80068368(f32 *v) {
    f32 x = v[0]; f32 y = v[1]; f32 z = v[2];
    f32 inv;
    if (x == 0.0f && y == 0.0f && z == 0.0f) return;
    inv = 1.0 / sqrtf(x * x + y * y + z * z);
    v[0] = x * inv; v[1] = y * inv; v[2] = z * inv;
}

