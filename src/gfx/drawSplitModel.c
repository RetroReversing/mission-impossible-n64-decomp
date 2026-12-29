#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct Node { struct Node *a; struct Node *b; s16 axis; s16 limit; } Node;
typedef struct { u8 pad0[0xC]; Node *root; u16 flags; u16 pad12; s16 x; s16 y; s16 z; } Model;
void getViewOrigin(f32 *, f32 *, f32 *);
void mtxSetTranslate(void *, f32, f32, f32);
void drawSplitNode(Gfx **, Node *, s16, s16, s16);
void guMtxF2L(void *, void *);
void osWritebackDCache(void *, s32);
extern f32 modelMtx[4][4];
extern u8 *modelMtxCursor;

/* Walks one node of the split tree. Leaf nodes (axis 3) emit a display-list call to their
   geometry; split nodes visit the child on the viewer's side of the plane first. */
static inline void walkNode(Gfx **arg0, Node *arg1, s16 arg2, s16 arg3, s16 arg4) {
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
    drawSplitNode(&gfx, first, arg2, arg3, arg4);
    drawSplitNode(&gfx, second, arg2, arg3, arg4);
    *arg0 = gfx;
}

/* Appends a translation matrix for the model's position to the display list. */
static inline void setm(Gfx **p, Model *m) {
    Gfx *g = *p;
    mtxSetTranslate(modelMtx, m->x, m->y, m->z);
    guMtxF2L(modelMtx, modelMtxCursor);
    g->w0 = 0x01040040; g->w1 = (u32)modelMtxCursor - 0x80000000; osWritebackDCache(modelMtxCursor, 0x40);
    g++; *p = g; modelMtxCursor += 0x40;
}

/* Draws a model: loads its position matrix if flagged, sets the render-mode state from its
   flags, walks the split tree of its parts, then restores the state when the matrix was loaded. */
void drawSplitModel(Gfx **arg0, Model *arg1) {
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
    getViewOrigin(&x, &y, &z);
    walkNode(&gfx, root, x, y, z);
    if (arg1->flags & 2) {
        { Gfx *g = gfx++; g->w0 = 0xBD000000; g->w1 = 0; }
    }
    *arg0 = gfx;
}
