#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {f32 pad[3]; f32 x0,y0,z0,x1,y1,z1;} ActorBounds;
typedef struct {f32 x,y,z;} OffsetVec;
typedef struct {s16 x0,y0,z0,x1,y1,z1;} ShortBox;

/* Tests whether an actor's bounds, moved by offset, overlap a static box on the X and Z axes. Returns 1 on overlap. */
s32 boxOverlapsXZ(ActorBounds *bounds, ShortBox *box, OffsetVec *offset) {
    s32 lo;
    s32 hi;

    lo = bounds->x0 + offset->x;
    hi = bounds->x1 + offset->x;
    if (box->x0 >= hi) return 0;
    if (lo >= box->x1) return 0;
    lo = bounds->z0 + offset->z;
    hi = bounds->z1 + offset->z;
    if (box->z0 >= hi) return 0;
    if (lo >= box->z1) return 0;
    return 1;
}
