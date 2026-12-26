#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80028934(void *);
f32 sqrtf(f32);
typedef struct { s16 x, y, z; } V3;
typedef struct { V3 a; V3 b; } Box;
typedef struct { s32 idx; char pad4[0xC]; f32 m10; f32 m14; f32 m18; } Shape;
typedef struct { s32 m0; Shape *m4; } Obj;
extern Box *D_80093AD0;

void func_80028B98(Obj *arg0, V3 *arg1, V3 *arg2) {
    Shape *s = arg0->m4;
    Box *p;
    Box *q;

    p = &D_80093AD0[s->idx];
    p->a.x = arg1->x;
    p->a.y = arg1->y;
    p->a.z = arg1->z;
    p->b.x = arg2->x;
    p->b.y = arg2->y;
    p->b.z = arg2->z;
    q = &D_80093AD0[s->idx];
    s->m10 = ((f32) q->b.x - (f32) q->a.x) / 2.0f;
    s->m18 = ((f32) q->b.z - (f32) q->a.z) / 2.0f;
    s->m14 = sqrtf(s->m10 * s->m10 + s->m18 * s->m18);
    func_80028934(s);
}

