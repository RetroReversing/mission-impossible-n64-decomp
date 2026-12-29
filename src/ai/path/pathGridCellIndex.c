#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 pathGridCols;
extern s32 pathGridRows;

/* Returns the path grid index of a cell, clamping col to 1..pathGridCols-1 and row to 1..pathGridRows-1 so the result stays off the grid edge. */ s32 pathGridCellIndex(s32 inCol, s32 inRow) {
    s32 col;
    s32 row;

    col = inCol;
    row = inRow;
    if (col <= 0) {
        col = 1;
    }
    if (row <= 0) {
        row = 1;
    }
    if (col >= pathGridCols) {
        col = pathGridCols - 1;
    }
    if (row >= pathGridRows) {
        row = pathGridRows - 1;
    }
    return (row * pathGridCols) + col;
}

