#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in pathCellIndexAt in MISSION IMPOSSIBLE (matched), with its names changed by decompdecomp */
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern f32 pathGridOriginX;
extern f32 pathGridOriginZ;
extern s32 pathGridCols;
extern s32 pathCellSize;

/* Returns the path grid cell index for world position (x, z), or 0 when the position is off the grid. Same as pathCellIndexAt, taking the coordinates directly. */ s32 pathCellIndexXZ(f32 x, f32 z) {
    f32 cellXf;
    f32 cellZf;
    u16 cellZ;
    s32 index;
    u16 cellX;

    index = 0;
    if (!(x < pathGridOriginX) && !(z < pathGridOriginZ)) {
        cellXf = (x - pathGridOriginX) / (f32) pathCellSize;
        cellX = (u16)cellXf;
        cellZf = (z - pathGridOriginZ) / (f32) pathCellSize;
        cellZ = (u32) cellZf;
        if (((cellX & 0xFFFF) >= pathGridWidth) || (cellZ >= pathGridHeight)) {
            return 0;
        }
        index = (u16)(cellX + (cellZ * pathGridCols));
        return index;
    }
    return index;
}
