#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80061280(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *a = (u8 *)arg0;
    u8 *temp_a2;

    temp_a2 = (u8 *)(arg2 + arg3);
    *(s32 *)(a + 0) = arg1;
    *(s32 *)(a + 4) = 0;
    *(u16 *)(a + 0xA4) = 0xFFFF;
    *(s16 *)(a + 0xA6) = 0;
    *(s32 *)(a + 0xA8) = 0;
    *(void **)(a + 0xAC) = arg0;
    *(s16 *)(a + 0xB0) = 0;
    *(s16 *)(a + 0xB2) = 0;
    *(s8 *)(a + 0xB4) = 0;
    *(u8 **)(a + 0xB8) = temp_a2;
    if (*(u16 *)(temp_a2 + 0xE) != 0) {
        *(u8 **)(a + 0xBC) = temp_a2 + 0x10;
    } else {
        *(void **)(a + 0xBC) = 0;
    }
    *(s32 *)(a + 0xC0) = arg4;
    *(s32 *)(a + 0xC4) = arg5;
    *(s32 *)(a + 0xC8) = 0;
}

