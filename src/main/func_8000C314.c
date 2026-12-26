#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8000C3A4 (matched), with its names changed by decompdecomp */
extern s32 D_800861B0;
extern f32 D_800A9210;
extern s32 D_800A9230;

s32 func_8000C314(f32 arg0) {
    f32 temp_fv1;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (!(arg0 < D_800A9210)) {
        temp_fv1 = (arg0 - D_800A9210) / (f32) D_800A9230;
        var_v1 = (u32)temp_fv1;
        temp_v1 = var_v1 & 0xFFFF;
        var_v0 = temp_v1 & -(temp_v1 < D_800861B0);
    }
    return var_v0;
}

