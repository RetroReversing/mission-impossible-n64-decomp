#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern s32 pathGridCols;

/* Converts a path grid cell index into its column (x) and row (y). An index past the end of the grid gives 0, 0 first, but the division below still writes the row and column. */
void pathCellToXY(s32 cellIndex, s16 *outX, s16 *outY) {
    s32 *cols;

    if (cellIndex >= (pathGridWidth * pathGridHeight)) {
        *outX = 0;
        *outY = 0;
    }
    cols = &pathGridCols;
    *outX = (s16)(cellIndex % *cols);
    *outY = (s16)(cellIndex / *cols);
}

