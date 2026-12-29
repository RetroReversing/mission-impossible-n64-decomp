#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 sqrtf(f32);
typedef struct { s16 x, y, z; } V3;
typedef struct { V3 a; V3 b; } Box;
typedef struct { s32 idx; u8 pad4[0xC]; f32 halfX; f32 radius; f32 halfZ; } Shape;
extern Box *objBoundsTable;

/* Fills in a shape's half-extents on x and z from its table bounds, and its radius as the length of those half-extents. */
void calcObjShapeRadius(Shape *s) {
    Box *q;

    q = &objBoundsTable[s->idx];
    s->halfX = ((f32) q->b.x - (f32) q->a.x) / 2.0f;
    s->halfZ = ((f32) q->b.z - (f32) q->a.z) / 2.0f;
    s->radius = sqrtf(s->halfX * s->halfX + s->halfZ * s->halfZ);
}

