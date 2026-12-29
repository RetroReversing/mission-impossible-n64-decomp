#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void syncObjBoxToPos(void *);
s32 pathCellIndexAt(void *);
void updateObjBounds(void *);
void syncObjBoxToBody(void *, void *);
extern s32 pathCellFlagGrid;

/* Moves obj to pos (x, y, z at 0x18/0x1C/0x20). A static object (state 0) first clears its old path
 * cell flag and resyncs its box. State 1 also updates the parent's bounds and moves the child, and
 * state 2 calls syncObjBoxToPos on the parent. */
void objSetPosition(void *obj, void *pos) {
    u8 *cellFlag;
    u8 state;
    void *child;

    if (*(u8 *)((s8 *)obj + 0x12) == 0) {
        cellFlag = (u8 *)(pathCellFlagGrid + (pathCellIndexAt((s8 *)obj + 0x18) & 0xFFFF));
        *cellFlag &= 0xFB;
        syncObjBoxToBody(*(void **)((s8 *)obj + 4), pos);
        *(f32 *)((s8 *)obj + 0x18) = *(f32 *)pos;
        *(f32 *)((s8 *)obj + 0x1C) = *(f32 *)((s8 *)pos + 4);
        *(f32 *)((s8 *)obj + 0x20) = *(f32 *)((s8 *)pos + 8);
        return;
    }
    *(f32 *)((s8 *)obj + 0x18) = *(f32 *)pos;
    *(f32 *)((s8 *)obj + 0x1C) = *(f32 *)((s8 *)pos + 4);
    *(f32 *)((s8 *)obj + 0x20) = *(f32 *)((s8 *)pos + 8);
    state = *(u8 *)((s8 *)obj + 0x12);
    if (state == 1) {
        updateObjBounds(*(void **)((s8 *)obj + 4));
        child = *(void **)((s8 *)(*(void **)((s8 *)obj + 4)) + 0xAC);
        if (child != 0) {
            objSetPosition(child, pos);
        }
    } else if (state == 2) {
        syncObjBoxToPos(*(void **)((s8 *)obj + 4));
    }
}

