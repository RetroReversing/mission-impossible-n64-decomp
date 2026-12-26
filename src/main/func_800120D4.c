#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 *D_80086280;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB4;
extern f32 D_800BABB8;
f32 func_800684CC(f32, f32, f32);

s32 func_800120D4(void) {
    f32 dist;
    u8 *temp;
    s32 var_v0;
    s32 var_v1;

    dist = func_800684CC(D_800BABA4 - D_800BABB0, D_800BABA8 - D_800BABB4, D_800BABAC - D_800BABB8);
    temp = D_80086280;
    var_v0 = temp[0x2C] != 0;
    var_v1 = 1;
    if (!(dist < 2000.0f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        return -(temp[0x2D] == 0) | 1;
    }
    return 0;
}
