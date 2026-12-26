#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern f32 D_8009C470;
extern f32 D_8009C474;
extern f32 D_8009C478;

void func_80050044(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v1;

    temp_v1 = (arg0 & 0xFFFF) * 0x168;
    *((f32 *)((s8 *)&D_8009C470 + temp_v1)) = (f32) arg1;
    *((f32 *)((s8 *)&D_8009C474 + temp_v1)) = (f32) arg2;
    *((f32 *)((s8 *)&D_8009C478 + temp_v1)) = (f32) arg3;
}

