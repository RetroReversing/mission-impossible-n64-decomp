extern s32 pathGridWidth;
extern u8 *D_800A9238;

s32 pathCellFlags(u16 arg0, u16 arg1, s32 arg2) {
    return D_800A9238[arg0 + arg1 * pathGridWidth] & arg2;
}
