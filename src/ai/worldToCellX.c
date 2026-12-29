#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to worldToCellZ (matched), with its names changed by decompdecomp */
extern s32 pathGridWidth;
extern f32 pathGridOriginX;
extern s32 pathCellSize;

/* Converts a world X coordinate to a path grid column; returns 0 when it is left of the grid or past its width. */ s32 worldToCellX(f32 worldX) {
    f32 cellF;
    s32 cellIndex16;
    s32 column;
    s32 cellIndex;

    column = 0;
    if (!(worldX < pathGridOriginX)) {
        cellF = (worldX - pathGridOriginX) / (f32) pathCellSize;
        cellIndex = (u32)cellF;
        cellIndex16 = cellIndex & 0xFFFF;
        column = cellIndex16 & -(cellIndex16 < pathGridWidth);
    }
    return column;
}

