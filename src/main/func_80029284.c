#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3;
typedef struct { V3 a; V3 b; } Box;
struct Obj;
typedef struct { s32 idx; u8 pad4[0xC]; f32 m10; f32 m14; f32 m18; u8 m1C; s8 m1D; u8 pad1E[0x8A]; struct Obj *mA8; s32 mAC; } Shape;
typedef struct Obj { s32 m0; Shape *m4; u8 pad8[0xB]; u8 m13; u8 pad14[4]; f32 m18; f32 m1C; f32 m20; u8 pad24[0x20]; f32 m44; } Obj;
typedef struct { u8 pad0[0x14]; s32 x; s32 y; s32 z; u8 pad20[4]; f32 m24; u8 pad28[4]; } Item;
typedef struct { s32 m0; Item *m4; } Level;
void func_80029670(s32);
s32 func_80028934(Shape *);
Level *func_80046C6C(void);
void *func_8006B790(s32);
f32 sqrtf(f32);
void func_80082DC0(void *, s32, s32);
extern s32 *D_80093AC8;
extern Box *D_80093AD0;

void func_80029284(Obj *arg0) {
    Shape *s;
    Item *item;
    Box *q;
    u16 id;

    id = arg0->m13;
    item = &func_80046C6C()->m4[id];
    s = func_8006B790(0xB0);
    func_80082DC0(s, 0, 0xB0);
    s->idx = D_80093AC8[id];
    arg0->m4 = s;
    s->mA8 = arg0;
    arg0->m18 = item->x;
    arg0->m1C = item->y;
    arg0->m20 = item->z;
    arg0->m44 = item->m24;
    q = &D_80093AD0[s->idx];
    s->m10 = ((f32) q->b.x - (f32) q->a.x) / 2.0f;
    s->m18 = ((f32) q->b.z - (f32) q->a.z) / 2.0f;
    s->m14 = sqrtf(s->m10 * s->m10 + s->m18 * s->m18);
    s->m1D = 0x43;
    s->mAC = 0;
    func_80028934(s);
    func_80029670(id);
}

