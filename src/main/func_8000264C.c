#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056744(s32);
s32 func_800467E0(s16, s16, s32);

s32 func_8000264C(void *arg0, s16 arg1) {
    s32 temp_v0;

    temp_v0 = func_80056744((s32) arg1);
    return func_800467E0((s16) (s32) *(f32 *)((s8 *)arg0 + 0x18), (s16) (s32) *(f32 *)((s8 *)arg0 + 0x20), temp_v0) & 0xFF;
}

