#include "common.h"

extern s32 pathGridWidth;
extern u8 *pathCellFlagGrid;

/* Returns the bits of mask that are set in the path grid cell at (cellX, cellY). */ s32 pathCellFlags(u16 cellX, u16 cellY, s32 mask) {
    return pathCellFlagGrid[cellX + cellY * pathGridWidth] & mask;
}
