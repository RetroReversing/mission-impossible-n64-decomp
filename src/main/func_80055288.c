#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_8008AF20;
extern s32 menuEntries;
void func_800282F0(void *, s32);

void func_80055288(s32 arg0, s32 arg1) {
    u8 var_s1;
    s32 var_v1;
    u8 *temp_s0;

    var_s1 = arg1;
    temp_s0 = (u8 *)(menuEntries + arg0);

    if (arg1 & 0xF0) {
        *temp_s0 &= 0xF;
        switch (D_8008AF20) {
        case 0:
            var_v1 = 1;
            break;
        case 1:
            var_v1 = 2;
            break;
        case 2:
            var_v1 = 4;
            break;
        default:
            var_v1 = 0;
            break;
        }
        if (var_v1 & (s8) *temp_s0) {
            if (!(var_s1 & 0x40)) {
                func_800282F0(temp_s0 + 1, var_s1 & 0xFF);
            }
        } else {
            var_s1 -= 0x40;
        }
    } else {
        *temp_s0 &= 0xF0;
    }
    *temp_s0 |= var_s1;
}
