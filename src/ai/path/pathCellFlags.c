#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern u8 *pathCellFlagGrid;

/* Returns the bits of mask that are set in the path grid cell at (cellX, cellY). */ s32 pathCellFlags(u16 cellX, u16 cellY, s32 mask) {
    return pathCellFlagGrid[cellX + cellY * pathGridWidth] & mask;
}
