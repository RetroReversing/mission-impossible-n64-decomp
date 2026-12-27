extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern s32 pathGridCols;

void pathCellToXY(s32 arg0, s16 *arg1, s16 *arg2) {
    s32 *p;

    if (arg0 >= (pathGridWidth * pathGridHeight)) {
        *arg1 = 0;
        *arg2 = 0;
    }
    p = &pathGridCols;
    *arg1 = (s16)(arg0 % *p);
    *arg2 = (s16)(arg0 / *p);
}
