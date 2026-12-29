#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
s32 areaHeightAt(s32, s32);
extern f32 pathGridOriginX;  /* the grid's origin, x */
extern f32 pathGridOriginZ;  /* the grid's origin, z */
extern s32 pathCellSize;     /* a cell's size */

/* Returns the squared distance, in grid cells, between two path grid cells. The centre of each
 * cell is also sampled 20 units above the ground, which keeps the height lookups in place. */
s32 cellDistSq(s32 x0, s32 y0, s32 x1, s32 y1) {
    V3f a;
    V3f b;
    s32 *cell;
    s32 dx;
    s32 dy;

    cell = &pathCellSize;
    a.x = (f32)x0 * *cell + pathGridOriginX + (f32)(*cell / 2);
    a.z = (f32)y0 * *cell + pathGridOriginZ + (f32)(*cell / 2);
    a.y = areaHeightAt(a.x, a.z) + 20;
    b.x = (f32)x1 * *cell + pathGridOriginX + (f32)(*cell / 2);
    b.z = (f32)y1 * *cell + pathGridOriginZ + (f32)(*cell / 2);
    b.y = areaHeightAt(b.x, b.z) + 20;
    dx = x0 - x1;
    dy = y0 - y1;
    return dx * dx + dy * dy;
}
