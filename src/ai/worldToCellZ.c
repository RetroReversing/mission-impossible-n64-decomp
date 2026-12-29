#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathGridHeight;
extern f32 pathGridOriginZ;
extern s32 pathCellSize;

/* Converts a world Z coordinate to a path grid row. Returns 0 for points before the grid origin or past the grid height. */ s32 worldToCellZ(f32 worldZ) {
    f32 cellFloat;
    s32 cellIndex;
    s32 result;
    s32 cell;

    result = 0;
    if (!(worldZ < pathGridOriginZ)) {
        cellFloat = (worldZ - pathGridOriginZ) / (f32) pathCellSize;
        cell = (u32)cellFloat;
        cellIndex = cell & 0xFFFF;
        result = cellIndex & -(cellIndex < pathGridHeight);
    }
    return result;
}

