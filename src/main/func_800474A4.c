#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct Node { struct Node *a; struct Node *b; s16 axis; s16 limit; } Node;
typedef struct { u8 pad0[0xC]; Node *root; u16 flags; u16 pad12; s16 x; s16 y; s16 z; } Model;
void func_8000EC48(f32 *, f32 *, f32 *);
void mtxSetTranslate(void *, f32, f32, f32);
void func_80047358(Gfx **, Node *, s16, s16, s16);
void guMtxF2L(void *, void *);
void osWritebackDCache(void *, s32);
extern f32 D_80096018[4][4];
extern u8 *D_8009C460;

static inline void walk(Gfx **arg0, Node *arg1, s16 arg2, s16 arg3, s16 arg4) {
    Gfx *gfx;
    Node *a;
    Node *b;
    Node *first;
    Node *second;

    gfx = *arg0;
    a = arg1->a;
    b = arg1->b;
    switch (arg1->axis) {
    case 3:
        { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)arg1->a; }
        *arg0 = gfx;
        return;
    case 1:
        if (arg4 < arg1->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    case 0:
        if (arg2 < arg1->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    case 2:
    default:
        if (arg3 < arg1->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    }
    func_80047358(&gfx, first, arg2, arg3, arg4);
    func_80047358(&gfx, second, arg2, arg3, arg4);
    *arg0 = gfx;
}

static inline void setm(Gfx **p, Model *m) {
    Gfx *g = *p;
    mtxSetTranslate(D_80096018, m->x, m->y, m->z);
    guMtxF2L(D_80096018, D_8009C460);
    g->w0 = 0x01040040; g->w1 = (u32)D_8009C460 - 0x80000000; osWritebackDCache(D_8009C460, 0x40);
    g++; *p = g; D_8009C460 += 0x40;
}
void func_800474A4(Gfx **arg0, Model *arg1) {
    Gfx *gfx;
    f32 x;
    f32 y;
    f32 z;
    Node *root;

    gfx = *arg0;
    root = arg1->root;
    if (arg1->flags & 2) {
setm(&gfx, arg1);
    }
    if (arg1->flags & 1) {
        { Gfx *g = gfx++; g->w0 = 0xBA000602; g->w1 = 0xC0; }
    } else {
        { Gfx *g = gfx++; g->w0 = 0xBA000602; g->w1 = 0; }
    }
    func_8000EC48(&x, &y, &z);
    walk(&gfx, root, x, y, z);
    if (arg1->flags & 2) {
        { Gfx *g = gfx++; g->w0 = 0xBD000000; g->w1 = 0; }
    }
    *arg0 = gfx;
}

