#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 pathGridHeight;
extern f32 D_800A9218;
extern s32 D_800A9230;

s32 worldToCellZ(f32 arg0) {
    f32 temp_fv1;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (!(arg0 < D_800A9218)) {
        temp_fv1 = (arg0 - D_800A9218) / (f32) D_800A9230;
        var_v1 = (u32)temp_fv1;
        temp_v1 = var_v1 & 0xFFFF;
        var_v0 = temp_v1 & -(temp_v1 < pathGridHeight);
    }
    return var_v0;
}

