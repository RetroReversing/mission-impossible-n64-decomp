#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80003B8C(void *, f32);
s32 objClearFlags(void *, s32);
extern s32 objFrameTime;

void func_80000450(u8 *arg0) {
    s32 temp_v1;
    s32 var_v1;
    s32 var_v12;
    u16 temp_a2;

    temp_v1 = *(s32 *)(arg0 + 0x4C);
    if (temp_v1 != 0) {
        var_v12 = objFrameTime - temp_v1;
    } else {
        var_v12 = 1;
    }
    temp_a2 = *(u16 *)(arg0 + 0x32);
    if (var_v12 >= (s32)temp_a2) {
        func_80003B8C(arg0, *(f32 *)(arg0 + 0x48));
        *(f32 *)(arg0 + 0x48) = 0.0f;
        *(f32 *)(arg0 + 0x40) = 0.0f;
        *(u16 *)(arg0 + 0x32) = 0;
        objClearFlags(arg0, 4);
        return;
    }
    *(u16 *)(arg0 + 0x32) = (u16)(temp_a2 - var_v12);
    func_80003B8C(arg0, *(f32 *)(arg0 + 0x44) + (*(f32 *)(arg0 + 0x40) * (f32)var_v12));
}

