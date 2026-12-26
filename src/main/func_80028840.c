#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 sqrtf(f32);
typedef struct { s16 x, y, z; } V3;
typedef struct { V3 a; V3 b; } Box;
typedef struct { s32 idx; u8 pad4[0xC]; f32 m10; f32 m14; f32 m18; } Shape;
extern Box *D_80093AD0;

void func_80028840(Shape *s) {
    Box *q;

    q = &D_80093AD0[s->idx];
    s->m10 = ((f32) q->b.x - (f32) q->a.x) / 2.0f;
    s->m18 = ((f32) q->b.z - (f32) q->a.z) / 2.0f;
    s->m14 = sqrtf(s->m10 * s->m10 + s->m18 * s->m18);
}

