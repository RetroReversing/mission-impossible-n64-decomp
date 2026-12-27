extern s32 pathGridHeight;
extern f32 pathGridOriginZ;
extern s32 pathCellSize;

s32 worldToCellZ(f32 arg0) {
    f32 temp_fv1;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (!(arg0 < pathGridOriginZ)) {
        temp_fv1 = (arg0 - pathGridOriginZ) / (f32) pathCellSize;
        var_v1 = (u32)temp_fv1;
        temp_v1 = var_v1 & 0xFFFF;
        var_v0 = temp_v1 & -(temp_v1 < pathGridHeight);
    }
    return var_v0;
}
