#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80053388(u16);
extern void *D_8009C740;

void func_80053CDC(void *arg0) {
    s32 temp_a0;
    s32 var_v0;
    u16 temp_a0_2;
    s32 temp_a0_3;
    s32 var_v0_2;
    u16 temp_a0_4;
    s32 var_v0_3;

    temp_a0 = func_80053388(*(u16 *)((u8 *)arg0 + 4)) & 0xFFFF;
    if (temp_a0 == 0xFFFF)
    {
      var_v0 = 0;
    }
    else
    {
        var_v0 = *(s32 *)((temp_a0 * 0x10) + *(s32 *)((u8 *)D_8009C740 + 8) + 8);
    }
    *(s32 *)arg0 = var_v0;
    temp_a0_2 = *(u16 *)((u8 *)arg0 + 0xC);
    if (temp_a0_2 != 0xFFFF)
    {
        temp_a0_3 = func_80053388(temp_a0_2) & 0xFFFF;
        var_v0_2 = 0;
        if (temp_a0_3 != 0xFFFF)
        {
            var_v0_2 = *(s32 *)((temp_a0_3 * 0x10) + *(s32 *)((u8 *)D_8009C740 + 8) + 8);
        }
        *(s32 *)((u8 *)arg0 + 8) = var_v0_2;
    }
    temp_a0_4 = *(u16 *)((u8 *)arg0 + 0x14);
    if (temp_a0_4 != 0xFFFF)
    {
        temp_a0_3 = func_80053388(temp_a0_4) & 0xFFFF;
        var_v0_3 = 0;
        if (temp_a0_3 != 0xFFFF)
        {
            var_v0_3 = *(s32 *)((temp_a0_3 * 0x10) + *(s32 *)((u8 *)D_8009C740 + 8) + 8);
        }
        *(s32 *)((u8 *)arg0 + 0x10) = var_v0_3;
    }
}

