#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
s16 func_8003467C(s32, s32, s32);

s16 func_8001F1CC(V3 *arg0, s16 *arg1, V3 *arg2) {
    s16 n;
    s16 v;

    arg1[0] = -1;
    arg1[1] = -1;
    arg1[2] = -1;
    arg1[3] = -1;
    n = 0;
    v = func_8003467C(0, arg0[1].x + arg2->x, arg0[1].z + arg2->z);
    if (v != arg1[0]) {
        arg1[n++] = v;
    }
    v = func_8003467C(0, arg0[2].x + arg2->x, arg0[2].z + arg2->z);
    if (v != arg1[0] && v != arg1[1]) {
        arg1[n++] = v;
    }
    v = func_8003467C(0, arg0[3].x + arg2->x, arg0[3].z + arg2->z);
    if (v != arg1[0] && v != arg1[1] && v != arg1[2]) {
        arg1[n++] = v;
    }
    v = func_8003467C(0, arg0[4].x + arg2->x, arg0[4].z + arg2->z);
    if (v != arg1[0] && v != arg1[1] && v != arg1[2] && v != arg1[3]) {
        arg1[n++] = v;
    }
    return n;
}

