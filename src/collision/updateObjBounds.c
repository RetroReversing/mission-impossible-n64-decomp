#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0, y0, z0, x1, y1, z1; } Box;
typedef struct { u8 p0[0x18]; f32 x, y, z; u8 p1[0x20]; f32 ang; } Src;
typedef struct { s32 id; s16 x0, y0, z0, x1, y1, z1; u8 p1[0x98]; Src *src; } Obj;
void pathBoxSetBlocked(Obj *, s32);
void rotateVec2Deg(f32, f32 *, f32 *);
extern Box *objBoundsTable;

/* Recomputes the world-space bounding box of obj from its type's local box (objBoundsTable),
 * rotated by the source's heading and offset by its position. Each axis is stored with
 * the smaller value in x0/y0/z0 and the larger in x1/y1/z1. */
void updateObjBounds(Obj *obj) {
    Box *b = &objBoundsTable[obj->id];
    f32 x, y, z;
    pathBoxSetBlocked(obj, 0);
    x = b->x0; y = b->y0; z = b->z0;
    rotateVec2Deg(obj->src->ang, &x, &z);
    obj->x0 = x + obj->src->x;
    obj->y0 = y + obj->src->y;
    obj->z0 = z + obj->src->z;
    x = b->x1; y = b->y1; z = b->z1;
    rotateVec2Deg(obj->src->ang, &x, &z);
    { f32 edge = x + obj->src->x;
    if (obj->x0 < edge) { obj->x1 = edge; } else { obj->x1 = obj->x0; obj->x0 = edge; } }
    { f32 edge = y + obj->src->y;
    if (obj->y0 < edge) { obj->y1 = edge; } else { obj->y1 = obj->y0; obj->y0 = edge; } }
    { f32 edge = z + obj->src->z;
    if (obj->z0 < edge) { obj->z1 = edge; } else { obj->z1 = obj->z0; obj->z0 = edge; } }
    pathBoxSetBlocked(obj, 1);
}

