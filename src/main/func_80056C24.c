#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, flag, s, t; u8 r, g, b, a; } Vertex;
typedef struct { u32 w0, w1; } Cmd;
typedef struct { s16 x, y, z; } Pos;
typedef struct { u8 pad0[0x1C]; f32 height; } Body;
typedef struct { u8 pad0[0x18]; Pos feet[5]; u8 pad36[0xC]; s16 ground; u8 pad44[0x19]; u8 alpha; u8 pad5E[0xB6A]; Body *body; } Obj;
extern Vertex *D_800B9954;
extern Vertex D_800BA8B0[];
extern u8 D_8008C480[];
extern u8 D_8008C3F0[];
s32 floorHeightAt(s32, s32, s32);
u8 func_80046C78(void);
void func_80076B40(void *, s32);
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (u32) (b); }

static inline s16 groundAt(Obj *o, s16 x, s16 z) {
    f32 h = o->body->height;
    s16 g = o->ground;
    s16 r;

    if (h - g > 85.0f) {
        r = floorHeightAt(x, z, h);
    } else {
        r = g;
    }
    r += 3;
    return r;
}

void func_80056C24(Cmd **arg0, Obj *arg1) {
    Cmd *g = *arg0;
    Vertex *v = D_800B9954;
    f32 sx;
    f32 sz;
    u16 i;
    s16 x;
    s16 z;
    s16 y;

    sx = sz = 0.0f;
    for (i = 0; i < 5; i++) {
        sx += arg1->feet[i].x;
        sz += arg1->feet[i].z;
    }
    sx *= 0.2;
    sz *= 0.2;
    x = sx;
    z = sz;
    y = groundAt(arg1, x, z);
    v->x = x - 25; v->y = y; v->z = z - 25; v++;
    v->x = x + 25; v->y = y; v->z = z - 25; v++;
    v->x = x - 25; v->y = y; v->z = z + 25; v++;
    v->x = x + 25; v->y = y; v->z = z + 25; v++;
    func_80076B40(D_800B9954, 0x40);
    PKT(0xBC002006, D_800B9954);
    PKT(0xFA000000, arg1->alpha);
    if (func_80046C78()) {
        PKT(0x06000000, D_8008C480);
    } else {
        PKT(0x06000000, D_8008C3F0);
    }
    D_800B9954 = (v < D_800BA8B0) ? v : D_800BA8B0 - 0xF0;
    *arg0 = g;
}

