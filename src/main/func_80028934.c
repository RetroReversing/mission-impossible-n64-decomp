#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0, y0, z0, x1, y1, z1; } Box;
typedef struct { u8 p0[0x18]; f32 x, y, z; u8 p1[0x20]; f32 ang; } Src;
typedef struct { s32 id; s16 x0, y0, z0, x1, y1, z1; u8 p1[0x98]; Src *src; } Obj;
void func_80021B54(Obj *, s32);
void rotateVec2Deg(f32, f32 *, f32 *);
extern Box *D_80093AD0;
void func_80028934(Obj *arg0) {
    Box *b = &D_80093AD0[arg0->id];
    f32 x, y, z;
    func_80021B54(arg0, 0);
    x = b->x0; y = b->y0; z = b->z0;
    rotateVec2Deg(arg0->src->ang, &x, &z);
    arg0->x0 = x + arg0->src->x;
    arg0->y0 = y + arg0->src->y;
    arg0->z0 = z + arg0->src->z;
    x = b->x1; y = b->y1; z = b->z1;
    rotateVec2Deg(arg0->src->ang, &x, &z);
    { f32 v = x + arg0->src->x;
    if (arg0->x0 < v) { arg0->x1 = v; } else { arg0->x1 = arg0->x0; arg0->x0 = v; } }
    { f32 v = y + arg0->src->y;
    if (arg0->y0 < v) { arg0->y1 = v; } else { arg0->y1 = arg0->y0; arg0->y0 = v; } }
    { f32 v = z + arg0->src->z;
    if (arg0->z0 < v) { arg0->z1 = v; } else { arg0->z1 = arg0->z0; arg0->z0 = v; } }
    func_80021B54(arg0, 1);
}

