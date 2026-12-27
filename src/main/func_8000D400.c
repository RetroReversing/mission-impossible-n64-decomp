#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80093900;
void func_8006FA68(s32, s16);
void func_8006FAC8(s32, s32);

void func_8000D400(s32 arg0, s16 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 var_v0;

    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 != 0xFFFF) {
        temp_s0 = (temp_a0 * 3) << 2;
        temp_a0_2 = *((s32 *)((s8 *)&D_80093900 + temp_s0));
        if (temp_a0_2 != 0) {
            if (arg1 != -1) {
                func_8006FA68(temp_a0_2, arg1);
            }
            temp_a1 = arg2 << 0x10 >> 0x10;
            if (temp_a1 != -1) {
                func_8006FAC8(*((s32 *)((s8 *)&D_80093900 + temp_s0)), temp_a1);
            }
        }
    }
}

