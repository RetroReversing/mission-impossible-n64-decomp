#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct Node { struct Node *a; struct Node *b; s16 axis; s16 limit; } Node;
void func_80047358(Gfx **arg0, Node *arg1, s16 arg2, s16 arg3, s16 arg4) {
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
        { Gfx *g = gfx++; g->w0 = 0x06000000; g->w1 = (u32)arg1->a; } *arg0 = gfx; return;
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

