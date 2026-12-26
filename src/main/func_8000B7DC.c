#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } S3;
typedef struct { S3 a, b; } Seg;
typedef struct { S3 *m0; s16 m4; s16 m6; s32 m8; s32 mC; char pad10[8]; s32 m18; } Sub;
typedef struct { char pad0[8]; Sub *m8; char padC[6]; u8 m12; } Obj;
s32 func_800025F0(void *, s32);
void func_800025DC(void *, s32);
void func_80003C28(void *, s16, s16);
void func_80003E4C(void *, void *, s16);
void func_80009DC8(void *);
void func_8000AC90(void *);
void func_8000A238(void *);
f32 func_80066FAC(f32, f32);
f32 func_800684CC(f32, f32, f32);
f32 sqrtf(f32);

void func_8000B7DC(void *arg0) {
    V3 v;
    s32 len;
    Sub *s;

    if (((Obj *) arg0)->m8 != NULL) {
        if (((Obj *) arg0)->m12 == 1) {
            if (!(func_800025F0(arg0, 8) & 0xFF)) {
                s = ((Obj *) arg0)->m8;
                s->m6++;
                s->m0++;
                if (s->m6 == s->m4) {
                    func_800025DC(arg0, 8);
                    func_800025DC(arg0, 4);
                    s->m6 = -1;
                } else {
                    v.x = s->m0[1].x - s->m0[0].x;
                    v.y = s->m0[1].y - s->m0[0].y;
                    v.z = s->m0[1].z - s->m0[0].z;
                    len = sqrtf(func_800684CC(v.x, v.y, v.z));
                    if (v.x != 0.0f || v.z != 0.0f) {
                        func_80003C28(arg0, -(func_80066FAC(v.z, v.x) * 180.0f / 3.14159265358979323846), 100);
                    }
                    func_80003E4C(arg0, &s->m0[1], len * s->mC / s->m8);
                }
            }
        } else if (((Obj *) arg0)->m8->m18 == -1) {
            func_80009DC8(arg0);
        } else if (((Obj *) arg0)->m8->m18 != 0) {
            func_8000AC90(arg0);
        } else {
            func_8000A238(arg0);
        }
    }
}

