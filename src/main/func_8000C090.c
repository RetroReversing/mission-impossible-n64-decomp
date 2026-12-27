#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern f32 pathGrid;
extern f32 D_800A9218;
extern s32 D_800A9228;
extern s32 D_800A9230;

s32 func_8000C090(void *arg0) {
    f32 temp_ft1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    u16 temp_v1;
    s32 var_v0;
    u16 var_v1;

    temp_ft1 = *(f32 *) ((s8 *) arg0 + 0);
    var_v0 = 0;
    if (!(temp_ft1 < pathGrid) && !(*(f32 *) ((s8 *) arg0 + 8) < D_800A9218)) {
        temp_fv1 = (temp_ft1 - pathGrid) / (f32) D_800A9230;
        var_v1 = (u16)temp_fv1;
        do { temp_fv1_2 = (*(f32 *) ((s8 *) arg0 + 8) - D_800A9218) / (f32) D_800A9230; } while (0);
        temp_v1 = (u32) temp_fv1_2;
        if (((var_v1 & 0xFFFF) >= pathGridWidth) || (temp_v1 >= pathGridHeight)) {
            return 0;
        }
        var_v0 = (u16)(var_v1 + (temp_v1 * D_800A9228));
        return var_v0;
    }
    return var_v0;
}
