extern s32 pathGridWidth;
extern f64 D_80091260;
extern u8 *pathCellFlagGrid;

s32 func_80008278(u16 arg0, f32 arg1, u8 arg2) {
    s32 v0;
    s32 v1;

    if (pathCellFlagGrid[arg0] & arg2) {
        return 1;
    }
    v0 = 1;
    if (!(arg1 >= 337.5f)) {
        v0 = 0;
    }
    v1 = 1;
    if (!(arg1 < 22.5f)) {
        v1 = 0;
    }
    if ((v0 | v1) != 0) {
        if ((pathCellFlagGrid[arg0 + pathGridWidth - 1] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth + 1] & arg2)) {
            return 1;
        }
        return 0;
    }
    if (arg1 >= 292.5f) {
        if ((pathCellFlagGrid[arg0 - 1] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth - 1] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth] & arg2)) {
            return 1;
        }
        return 0;
    }
    if (arg1 >= 247.5f) {
        if ((pathCellFlagGrid[arg0 - pathGridWidth - 1] & arg2) || (pathCellFlagGrid[arg0 - 1] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth - 1] & arg2)) {
            return 1;
        }
        return 0;
    }
    if (arg1 >= 202.5f) {
        if ((pathCellFlagGrid[arg0 - 1] & arg2) || (pathCellFlagGrid[arg0 - pathGridWidth - 1] & arg2) || (pathCellFlagGrid[arg0 - pathGridWidth] & arg2)) {
            return 1;
        }
        return 0;
    }
    if (arg1 >= D_80091260) {
        if ((pathCellFlagGrid[arg0 - pathGridWidth - 1] & arg2) || (pathCellFlagGrid[arg0 - pathGridWidth] & arg2) || (pathCellFlagGrid[arg0 - pathGridWidth + 1] & arg2)) {
            return 1;
        }
        return 0;
    }
    if (arg1 >= 112.5f) {
        if ((pathCellFlagGrid[arg0 - pathGridWidth] & arg2) || (pathCellFlagGrid[arg0 - pathGridWidth + 1] & arg2) || (pathCellFlagGrid[arg0 + 1] & arg2)) {
            return 1;
        }
        return 0;
    }
    if (arg1 >= 67.5f) {
        if ((pathCellFlagGrid[arg0 - pathGridWidth + 1] & arg2) || (pathCellFlagGrid[arg0 + 1] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth + 1] & arg2)) {
            return 1;
        }
        return 0;
    }
    if ((pathCellFlagGrid[arg0 + 1] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth + 1] & arg2) || (pathCellFlagGrid[arg0 + pathGridWidth] & arg2)) {
        return 1;
    }
    return 0;
}
