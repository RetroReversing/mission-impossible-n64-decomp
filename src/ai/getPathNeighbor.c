#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern f64 kPathNeighborAngleLimit;
extern u8 *pathCellFlagGrid;

/* Returns the path cell next to cell in the 45-degree direction given by angle (degrees),
 * or -1 if that cell's flag grid entry does not have flagMask set. */
s32 getPathNeighbor(u16 cell, f32 angle, s32 flagMask) {
    s32 wrapHigh;
    s32 wrapLow;

    wrapHigh = 1;
    if (!(angle >= 337.5f)) {
        wrapHigh = 0;
    }
    wrapLow = 1;
    if (!(angle < 22.5f)) {
        wrapLow = 0;
    }

    if ((wrapHigh | wrapLow) != 0) {
        s32 rowCell;
        rowCell = (u16) cell + pathGridWidth;
        if (pathCellFlagGrid[rowCell] & flagMask) {
            return rowCell + 1;
        }
        return -1;
    }
    if (angle >= 292.5f) {
        s32 rowCell;
        rowCell = (u16) cell + pathGridWidth;
        if (pathCellFlagGrid[rowCell - 1] & flagMask) {
            return rowCell;
        }
        return -1;
    }
    if (angle >= 247.5f) {
        if (pathCellFlagGrid[(u16) cell - 1] & flagMask) {
            return (u16) cell + pathGridWidth - 1;
        }
        return -1;
    }
    if (angle >= 202.5f) {
        s32 rowCell;
        rowCell = (u16) cell - pathGridWidth;
        if (pathCellFlagGrid[rowCell - 1] & flagMask) {
            return (u16) cell - 1;
        }
        return -1;
    }
    if (kPathNeighborAngleLimit <= (f64) angle) {
        s32 rowCell;
        rowCell = (u16) cell - pathGridWidth;
        if (pathCellFlagGrid[rowCell] & flagMask) {
            return rowCell - 1;
        }
        return -1;
    }
    if (angle >= 112.5f) {
        s32 rowCell;
        rowCell = (u16) cell - pathGridWidth;
        if (pathCellFlagGrid[rowCell + 1] & flagMask) {
            return rowCell;
        }
        return -1;
    }
    if (angle >= 67.5f) {
        if (pathCellFlagGrid[(u16) cell + 1] & flagMask) {
            return (u16) cell - pathGridWidth + 1;
        }
        return -1;
    }
    if (pathCellFlagGrid[(u16) cell + pathGridWidth + 1] & flagMask) {
        return (u16) cell + 1;
    }
    return -1;
}

