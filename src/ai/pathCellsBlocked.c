#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
u8 moveBlocked(V3f *, V3f *, s32);
s32 areaHeightAt(s32, s32);
extern f32 pathGridOriginX;  /* the grid's origin, x */
extern f32 pathGridOriginZ;  /* the grid's origin, z */
extern s32 pathCellSize;  /* a cell's size */

/* Tests the line between the centres of two grid cells, 20 above the ground. */
/* Returns 1 if the line of sight between two path grid cells is blocked, testing from 20 units above each cell centre. */ s32 pathCellsBlocked(s32 fromCellX, s32 fromCellZ, s32 toCellX, s32 toCellZ) {
    V3f from;
    V3f to;
    s32 *cellSizePtr;

    if (fromCellX == toCellX && fromCellZ == toCellZ) {
        return 0;
    }
    cellSizePtr = &pathCellSize;
    from.x = (f32)fromCellX * *cellSizePtr + pathGridOriginX + (f32)(*cellSizePtr / 2);
    from.z = (f32)fromCellZ * *cellSizePtr + pathGridOriginZ + (f32)(*cellSizePtr / 2);
    from.y = areaHeightAt(from.x, from.z) + 20;
    to.x = (f32)toCellX * *cellSizePtr + pathGridOriginX + (f32)(*cellSizePtr / 2);
    to.z = (f32)toCellZ * *cellSizePtr + pathGridOriginZ + (f32)(*cellSizePtr / 2);
    to.y = areaHeightAt(to.x, to.z) + 20;
    if (moveBlocked(&from, &to, 1)) { return 1; }
    return 0;
}

