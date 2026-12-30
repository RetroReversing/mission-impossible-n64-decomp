#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern f64 kPathHeadingThreshold;
extern s32 pathCellFlagGrid;

#define BYTE_AT(i) (*((u8 *)pathCellFlagGrid + (i)))

/* Returns the path cell next to cell in the direction given by heading whose flag bits include flagMask, or -1 if that neighbour lacks them. */ s32 getFlaggedPathNeighbor(s32 cell, f32 heading, s32 flagMask) {
    s32 cellPlusW;
    s32 cellPlusWMinus1;
    s32 cellMinus1;
    s32 cellMinusWMinus1;
    s32 cellMinusW;
    s32 cellMinusWPlus1;
    s32 cellPlus1;
    s32 cellPlusWPlus1;

    if (heading >= 337.5f || heading < 22.5f) {
        cellPlusW = (cell & 0xFFFF) + pathGridWidth;
        if (BYTE_AT(cellPlusW) & flagMask) {
            return cellPlusW;
        }
        return -1;
    }
    if (heading >= 292.5f) {
        cellPlusWMinus1 = (cell & 0xFFFF) + pathGridWidth;
        if (BYTE_AT(cellPlusWMinus1 - 1) & flagMask) {
            return cellPlusWMinus1 - 1;
        }
        return -1;
    }
    if (heading >= 247.5f) {
        cellMinus1 = cell & 0xFFFF;
        if (BYTE_AT(cellMinus1 - 1) & flagMask) {
            return cellMinus1 - 1;
        }
        return -1;
    }
    if (heading >= 202.5f) {
        cellMinusWMinus1 = (cell & 0xFFFF) - pathGridWidth;
        if (BYTE_AT(cellMinusWMinus1 - 1) & flagMask) {
            return cellMinusWMinus1 - 1;
        }
        return -1;
    }
    if ((f64)heading >= kPathHeadingThreshold) {
        cellMinusW = (cell & 0xFFFF) - pathGridWidth;
        if (BYTE_AT(cellMinusW) & flagMask) {
            return cellMinusW;
        }
        return -1;
    }
    if (heading >= 112.5f) {
        cellMinusWPlus1 = (cell & 0xFFFF) - pathGridWidth;
        if (BYTE_AT(cellMinusWPlus1 + 1) & flagMask) {
            return cellMinusWPlus1 + 1;
        }
        return -1;
    }
    if (heading >= 67.5f) {
        cellPlus1 = cell & 0xFFFF;
        if (BYTE_AT(cellPlus1 + 1) & flagMask) {
            return cellPlus1 + 1;
        }
        return -1;
    }
    cellPlusWPlus1 = (cell & 0xFFFF) + pathGridWidth;
    if (BYTE_AT(cellPlusWPlus1 + 1) & flagMask) {
        return cellPlusWPlus1 + 1;
    }
    return -1;
}

