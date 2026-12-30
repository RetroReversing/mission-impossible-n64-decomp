#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern f64 kCellBlockedAngleThreshold;
extern u8 *pathCellFlagGrid;

/* Returns 1 if the cell, or the neighbouring cells on the side facing angle (degrees, 0-360), has any flag in mask. */
s32 isCellBlockedAtAngle(u16 cell, f32 angle, u8 mask) {
    s32 v0;
    s32 v1;

    if (pathCellFlagGrid[cell] & mask) {
        return 1;
    }
    v0 = 1;
    if (!(angle >= 337.5f)) {
        v0 = 0;
    }
    v1 = 1;
    if (!(angle < 22.5f)) {
        v1 = 0;
    }
    if ((v0 | v1) != 0) {
        if ((pathCellFlagGrid[cell + pathGridWidth - 1] & mask) || (pathCellFlagGrid[cell + pathGridWidth] & mask) || (pathCellFlagGrid[cell + pathGridWidth + 1] & mask)) {
            return 1;
        }
        return 0;
    }
    if (angle >= 292.5f) {
        if ((pathCellFlagGrid[cell - 1] & mask) || (pathCellFlagGrid[cell + pathGridWidth - 1] & mask) || (pathCellFlagGrid[cell + pathGridWidth] & mask)) {
            return 1;
        }
        return 0;
    }
    if (angle >= 247.5f) {
        if ((pathCellFlagGrid[cell - pathGridWidth - 1] & mask) || (pathCellFlagGrid[cell - 1] & mask) || (pathCellFlagGrid[cell + pathGridWidth - 1] & mask)) {
            return 1;
        }
        return 0;
    }
    if (angle >= 202.5f) {
        if ((pathCellFlagGrid[cell - 1] & mask) || (pathCellFlagGrid[cell - pathGridWidth - 1] & mask) || (pathCellFlagGrid[cell - pathGridWidth] & mask)) {
            return 1;
        }
        return 0;
    }
    if (angle >= kCellBlockedAngleThreshold) {
        if ((pathCellFlagGrid[cell - pathGridWidth - 1] & mask) || (pathCellFlagGrid[cell - pathGridWidth] & mask) || (pathCellFlagGrid[cell - pathGridWidth + 1] & mask)) {
            return 1;
        }
        return 0;
    }
    if (angle >= 112.5f) {
        if ((pathCellFlagGrid[cell - pathGridWidth] & mask) || (pathCellFlagGrid[cell - pathGridWidth + 1] & mask) || (pathCellFlagGrid[cell + 1] & mask)) {
            return 1;
        }
        return 0;
    }
    if (angle >= 67.5f) {
        if ((pathCellFlagGrid[cell - pathGridWidth + 1] & mask) || (pathCellFlagGrid[cell + 1] & mask) || (pathCellFlagGrid[cell + pathGridWidth + 1] & mask)) {
            return 1;
        }
        return 0;
    }
    if ((pathCellFlagGrid[cell + 1] & mask) || (pathCellFlagGrid[cell + pathGridWidth + 1] & mask) || (pathCellFlagGrid[cell + pathGridWidth] & mask)) {
        return 1;
    }
    return 0;
}

