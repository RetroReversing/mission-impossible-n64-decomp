#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } S3;
typedef struct { S3 a, b; } Seg;
typedef struct { Seg *m0; s32 m4; s32 m8; s32 mC; } Sub;
typedef struct { char pad0[8]; Sub *m8; char padC[6]; u8 m12; } Obj;
s32 func_800025F0(void *, s32);
void func_80003E4C(void *, void *, s16);
f32 func_800684CC(f32, f32, f32);
f32 sqrtf(f32);

void func_8000B680(void *arg0, s32 arg1) {
    V3 v;
    Sub *s;

    if (((Obj *) arg0)->m12 == 1) {
        s = ((Obj *) arg0)->m8;
        if (s != NULL) {
            s->mC = arg1 * 100;
            if (func_800025F0(arg0, 8) & 0xFF) {
                v.x = s->m0->b.x - s->m0->a.x;
                v.y = s->m0->b.y - s->m0->a.y;
                v.z = s->m0->b.z - s->m0->a.z;
                func_80003E4C(arg0, &s->m0->b, (s32) sqrtf(func_800684CC(v.x, v.y, v.z)) * s->mC / s->m8);
            }
        }
    }
}

