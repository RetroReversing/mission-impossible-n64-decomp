#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8006F568(s32, s16);
extern s8 D_800939C1;
extern s8 D_800939C2;

void func_8000D9E0(u8 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v0_b1;
    u8 var_s0;

    var_v0 = arg0;
    D_800939C1 = var_v0;
    if (var_v0 != 0) {
        var_v0 = ((var_v0 & 7) << 0xC) | 0xFFF;
    }
    func_8006F568(1, var_v0);
    var_s0 = arg1;
    var_v0_b1 = var_s0 & 0xFF;
    D_800939C2 = var_v0_b1;
    var_v0 = var_s0 & 0xFF;
    if (var_v0 != 0) {
        var_v0 = ((var_v0 & 7) << 0xB) | 0x7FF;
    }
    func_8006F568(2, var_v0);
}

