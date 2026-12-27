#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a[5]; V3 b[5]; s16 n; } Trail;
extern Trail D_800BABC8;

void func_8001CB2C(void) {
    s16 i;

    D_800BABC8.n--;
    for (i = 0; i < D_800BABC8.n; i++) {
        D_800BABC8.a[i].x = D_800BABC8.a[i + 1].x;
        D_800BABC8.a[i].y = D_800BABC8.a[i + 1].y;
        D_800BABC8.a[i].z = D_800BABC8.a[i + 1].z;
        D_800BABC8.b[i].x = D_800BABC8.b[i + 1].x;
        D_800BABC8.b[i].y = D_800BABC8.b[i + 1].y;
        D_800BABC8.b[i].z = D_800BABC8.b[i + 1].z;
    }
}

