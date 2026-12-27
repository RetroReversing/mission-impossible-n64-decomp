#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
f32 sqrtf(f32);
f32 func_8000C55C(V3 *v) {
    f32 x = v->x, y = v->y, z = v->z;
    f32 d = x * x + y * y + z * z;
    if (d != 0.0f) { return sqrtf(d); }
    return 0.0f;
}

