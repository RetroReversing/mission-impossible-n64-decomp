#include "common.h"

extern s32 pathGridWidth;
extern u8 *pathCellFlagGrid;

s32 pathCellFlags(u16 arg0, u16 arg1, s32 arg2) {
    return pathCellFlagGrid[arg0 + arg1 * pathGridWidth] & arg2;
}
