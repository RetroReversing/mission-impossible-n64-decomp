#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 func_80053764(void *, s32, s32, s32);

void func_8000C00C(void *arg0, void *arg1) {
    s32 temp_a1;
    s32 var_s0;
    void *temp_a0;
    u8 *temp_v1;

    if (*(s32 *)((u8 *)arg1 + 0x24) == -1) {
        temp_v1 = *(u8 **)((u8 *)arg0 + 4);
        if (*(u16 *)(temp_v1 + 0x62) != 0) {
            var_s0 = *(u16 *)(temp_v1 + 0x8C);
        } else {
            var_s0 = *(u16 *)(temp_v1 + 0x6C);
        }
        temp_a1 = *(s32 *)((u8 *)arg1 + 0x20);
        if (temp_a1 != var_s0) {
            temp_a0 = *(void **)((u8 *)arg0 + 4);
            if (temp_a0 != NULL) {
                func_80053764(temp_a0, temp_a1, 1, 0xA);
            }
            *(s32 *)((u8 *)arg1 + 0x24) = var_s0;
        }
    }
    *(u16 *)((u8 *)arg1 + 0x12) = 0xFFFF;
    *(u16 *)((u8 *)arg1 + 0x10) = 0xFFFF;
}

