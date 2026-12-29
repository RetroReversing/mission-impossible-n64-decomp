#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern f32 pathGridOriginX;
extern f32 pathGridOriginZ;
extern s32 pathGridCols;
extern s32 pathCellSize;

/* Returns the path grid cell index for a position (x at offset 0, z at offset 8), or 0 when the
   position is off the grid. */
s32 pathCellIndexAt(void *pos) {
    f32 posX;
    f32 cellXf;
    f32 cellZf;
    u16 cellX;
    s32 index;
    u16 cellZ;

    posX = *(f32 *) ((s8 *) pos + 0);
    index = 0;
    if (!(posX < pathGridOriginX) && !(*(f32 *) ((s8 *) pos + 8) < pathGridOriginZ)) {
        cellXf = (posX - pathGridOriginX) / (f32) pathCellSize;
        cellX = (u16)cellXf;
        do { cellZf = (*(f32 *) ((s8 *) pos + 8) - pathGridOriginZ) / (f32) pathCellSize; } while (0);
        cellZ = (u32) cellZf;
        if (((cellX & 0xFFFF) >= pathGridWidth) || (cellZ >= pathGridHeight)) {
            return 0;
        }
        index = (u16)(cellX + (cellZ * pathGridCols));
        return index;
    }
    return index;
}

