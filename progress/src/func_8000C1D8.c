/* adapted from similar verified C in pathCellIndexAt in MISSION IMPOSSIBLE (matched), with its names changed by decompdecomp */
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern f32 pathGridOriginX;
extern f32 pathGridOriginZ;
extern s32 pathGridCols;
extern s32 pathCellSize;

s32 func_8000C1D8(f32 arg0, f32 arg1) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    u16 temp_v1;
    s32 var_v0;
    u16 var_v1;

    var_v0 = 0;
    if (!(arg0 < pathGridOriginX) && !(arg1 < pathGridOriginZ)) {
        temp_fv1 = (arg0 - pathGridOriginX) / (f32) pathCellSize;
        var_v1 = (u16)temp_fv1;
        temp_fv1_2 = (arg1 - pathGridOriginZ) / (f32) pathCellSize;
        temp_v1 = (u32) temp_fv1_2;
        if (((var_v1 & 0xFFFF) >= pathGridWidth) || (temp_v1 >= pathGridHeight)) {
            return 0;
        }
        var_v0 = (u16)(var_v1 + (temp_v1 * pathGridCols));
        return var_v0;
    }
    return var_v0;
}
