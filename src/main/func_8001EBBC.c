#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8003C348(s32);
s32 func_8003D330(void);

void func_8001EBBC(void *arg0, void *arg1, f32 *arg2, f32 arg3) {
    f32 sp10[6];
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s16 temp_a0_2;
    s16 temp_v1;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = *(u8 **)((u8 *)arg0 + 4);
    if (arg0 == (void *)func_8003D330()) {
        if (func_8003C348(0x100000) & 0xFF) {
            u8 *var_v1;
            { var_v1 = temp_s1; }
            sp10[0] = *(f32 *)((u8 *)arg0 + 0x18) - 20.0f;
            sp10[1] = *(f32 *)((u8 *)arg0 + 0x1C) - 20.0f;
            sp10[2] = *(f32 *)((u8 *)arg0 + 0x20) - 20.0f;
            sp10[3] = *(f32 *)((u8 *)arg0 + 0x18) + 20.0f;
            sp10[4] = *(f32 *)((u8 *)arg0 + 0x1C) + 20.0f;
            temp_a0 = temp_s1 + 0x1E;
            sp10[5] = *(f32 *)((u8 *)arg0 + 0x20) + 20.0f;
            loop_0: {
                temp_fv1 = (f32)*(s16 *)(var_v1 + 0x18);
                if (temp_fv1 < sp10[0]) {
                    sp10[0] = temp_fv1;
                } else if (sp10[3] < temp_fv1) {
                    sp10[3] = temp_fv1;
                }
                temp_fv1_2 = (f32)*(s16 *)(var_v1 + 0x1A);
                if (temp_fv1_2 < sp10[1]) {
                    sp10[1] = temp_fv1_2;
                } else if (sp10[4] < temp_fv1_2) {
                    sp10[4] = temp_fv1_2;
                }
                temp_fv1_3 = (f32)*(s16 *)(var_v1 + 0x1C);
                if (temp_fv1_3 < sp10[2]) {
                    sp10[2] = temp_fv1_3;
                } else if (sp10[5] < temp_fv1_3) {
                    sp10[5] = temp_fv1_3;
                }
                var_v1 += 6;
            } if ((s32)var_v1 < (s32)temp_a0) { goto loop_0; }
            *(f32 *)((u8 *)arg1 + 0) = (sp10[3] - sp10[0]) / 2.0f;
            *arg2 = sp10[1];
            *(f32 *)((u8 *)arg1 + 4) = sp10[4];
            *(f32 *)((u8 *)arg1 + 8) = (sp10[5] - sp10[2]) / 2.0f;
            return;
        }
        *(f32 *)((u8 *)arg1 + 8) = arg3;
        *(f32 *)((u8 *)arg1 + 0) = 35.0f;
        *(f32 *)((u8 *)arg1 + 4) = (f32)((f32)*(s16 *)(temp_s1 + 0x1A) + 20.0f);
        temp_a0_2 = *(s16 *)(temp_s1 + 0x2C);
        temp_v1 = *(s16 *)(temp_s1 + 0x32);
        if (temp_a0_2 < temp_v1) {
            *arg2 = (f32)temp_a0_2;
            return;
        }
        *arg2 = (f32)temp_v1;
    } else {
        *(f32 *)((u8 *)arg1 + 8) = arg3;
        *(f32 *)((u8 *)arg1 + 0) = arg3;
        *arg2 = (f32)*(s16 *)(temp_s1 + 0x38);
        *(f32 *)((u8 *)arg1 + 4) = (f32)*(s16 *)(temp_s1 + 0x3E);
    }
}

