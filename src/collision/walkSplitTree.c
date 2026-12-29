#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Node { struct Node *a; struct Node *b; s16 axis; s16 limit; } Node;
typedef struct { u8 pad0[0x10]; u16 flags; } Model;
u8 getNodeVisibility(void *);
void drawSplitModel(void *, void *);
void addDepthSortEntry(void *, u16);
extern u16 splitTolerance;
extern u8 zClipMode;
extern u8 xClipMode;
extern u8 camResetFlag;
extern u8 stageActiveFlag;
#define ABS(x) ((x) >= 0 ? (x) : -(x))

/* Walks a split tree of Nodes, visiting the child on the query point's side first. Leaves (axis 3) are handled directly: visible models get flag 1 set and are otherwise handed to drawSplitModel. Near the split plane, the far child is clipped when the point is outside splitTolerance, depending on the per-axis clip mode. */
void walkSplitTree(void *ctx, Node *node, s16 x, s16 y, s16 z) {
    Node *aboveChild;
    Node *belowChild;
    Node *nearChild;
    Node *farChild;

    aboveChild = node->a;
    belowChild = node->b;
    switch (node->axis) {
    case 3:
        if (getNodeVisibility(aboveChild)) {
            if (((Model *) aboveChild)->flags & 1) {
                addDepthSortEntry(aboveChild, 1);
            } else {
                drawSplitModel(ctx, aboveChild);
            }
        }
        return;
    case 1:
        if (stageActiveFlag && camResetFlag) {
            if (z >= node->limit && ABS(z - node->limit) > splitTolerance) aboveChild = 0;
            if (z <= node->limit && ABS(z - node->limit) > splitTolerance) belowChild = 0;
            if (z <= node->limit && zClipMode == 1) belowChild = 0;
            if (z >= node->limit && zClipMode == 2) aboveChild = 0;
        }
        if (z < node->limit) { nearChild = belowChild; farChild = aboveChild; } else { nearChild = aboveChild; farChild = belowChild; }
        break;
    case 0:
        if (stageActiveFlag && camResetFlag) {
            if (x >= node->limit && ABS(x - node->limit) > splitTolerance) aboveChild = 0;
            if (x <= node->limit && ABS(x - node->limit) > splitTolerance) belowChild = 0;
            if (x <= node->limit && xClipMode == 1) belowChild = 0;
            if (x >= node->limit && xClipMode == 2) aboveChild = 0;
        }
        if (x < node->limit) { nearChild = belowChild; farChild = aboveChild; } else { nearChild = aboveChild; farChild = belowChild; }
        break;
    case 2:
    default:
        if (y < node->limit) { nearChild = belowChild; farChild = aboveChild; } else { nearChild = aboveChild; farChild = belowChild; }
        break;
    }
    if (nearChild) walkSplitTree(ctx, nearChild, x, y, z);
    if (farChild) walkSplitTree(ctx, farChild, x, y, z);
}
