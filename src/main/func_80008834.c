#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern f64 D_80091270;
extern s32 pathCellFlagGrid;

#define BYTE_AT(i) (*((u8 *)pathCellFlagGrid + (i)))

s32 func_80008834(s32 arg0, f32 arg1, s32 arg2) {
    s32 idx_1;
    s32 idx_2;
    s32 idx_3;
    s32 idx_4;
    s32 idx_5;
    s32 idx_6;
    s32 idx_7;
    s32 idx_8;

    if (arg1 >= 337.5f || arg1 < 22.5f) {
        idx_1 = (arg0 & 0xFFFF) + pathGridWidth;
        if (BYTE_AT(idx_1) & arg2) {
            return idx_1;
        }
        return -1;
    }
    if (arg1 >= 292.5f) {
        idx_2 = (arg0 & 0xFFFF) + pathGridWidth;
        if (BYTE_AT(idx_2 - 1) & arg2) {
            return idx_2 - 1;
        }
        return -1;
    }
    if (arg1 >= 247.5f) {
        idx_3 = arg0 & 0xFFFF;
        if (BYTE_AT(idx_3 - 1) & arg2) {
            return idx_3 - 1;
        }
        return -1;
    }
    if (arg1 >= 202.5f) {
        idx_4 = (arg0 & 0xFFFF) - pathGridWidth;
        if (BYTE_AT(idx_4 - 1) & arg2) {
            return idx_4 - 1;
        }
        return -1;
    }
    if ((f64)arg1 >= D_80091270) {
        idx_5 = (arg0 & 0xFFFF) - pathGridWidth;
        if (BYTE_AT(idx_5) & arg2) {
            return idx_5;
        }
        return -1;
    }
    if (arg1 >= 112.5f) {
        idx_6 = (arg0 & 0xFFFF) - pathGridWidth;
        if (BYTE_AT(idx_6 + 1) & arg2) {
            return idx_6 + 1;
        }
        return -1;
    }
    if (arg1 >= 67.5f) {
        idx_7 = arg0 & 0xFFFF;
        if (BYTE_AT(idx_7 + 1) & arg2) {
            return idx_7 + 1;
        }
        return -1;
    }
    idx_8 = (arg0 & 0xFFFF) + pathGridWidth;
    if (BYTE_AT(idx_8 + 1) & arg2) {
        return idx_8 + 1;
    }
    return -1;
}

