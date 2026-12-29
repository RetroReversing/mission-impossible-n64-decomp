#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern s32 pathGridCols;

/* Returns the path-grid index of cell (cellX, cellY), or 0 when the cell lies outside the grid. */ s32 pathCellIndex(s32 cellX, s32 cellY) {
    s32 cellYu16;

    cellYu16 = cellY & 0xFFFF;
    if (((cellX & 0xFFFF) >= pathGridWidth) || (cellYu16 >= pathGridHeight)) {
        return 0;
    }
    return (cellX + (cellYu16 * pathGridCols)) & 0xFFFF;
}

