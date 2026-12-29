#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct Node { struct Node *a; struct Node *b; s16 axis; s16 limit; } Node;

/* Appends display list commands for a split tree: each node splits space on its axis (0 x, 1 y, 2 z)
   at its limit and draws the child on the viewer's side first. Axis 3 is a leaf that gets a G_DL
   call to its display list. */
void drawSplitNode(Gfx **dlCursor, Node *node, s16 posX, s16 posZ, s16 posY) {
    Gfx *gfx;
    Node *a;
    Node *b;
    Node *first;
    Node *second;

    gfx = *dlCursor;
    a = node->a;
    b = node->b;
    switch (node->axis) {
    case 3:
        {
            Gfx *g = gfx++;
            g->w0 = 0x06000000;
            g->w1 = (u32)node->a;
        }
        *dlCursor = gfx;
        return;
    case 1:
        if (posY < node->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    case 0:
        if (posX < node->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    case 2:
    default:
        if (posZ < node->limit) { first = b; second = a; } else { first = a; second = b; }
        break;
    }
    drawSplitNode(&gfx, first, posX, posZ, posY);
    drawSplitNode(&gfx, second, posX, posZ, posY);
    *dlCursor = gfx;
}

