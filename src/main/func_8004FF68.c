#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 sinRad(f32);
s32 rotateVec2Deg(f32, f32 *, f32 *);
extern f64 D_80092128;
extern f64 D_80092130;
extern f32 cameras;
extern f32 D_8009C474;
extern f32 D_8009C478;

void func_8004FF68(u16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 sp10[2];
    f32 sp18;
    f32 temp_fs0;

    temp_fs0 = (f32) arg3;
    sp10[0] = 0;
    sp18 = temp_fs0;
    rotateVec2Deg((f32) arg1, sp10, &sp18);
    sp10[1] = temp_fs0 * sinRad((f32) (((f64) arg2 * D_80092128) / D_80092130));
    *(f32 *)((s8 *)&cameras + ((arg0 & 0xFFFF) * 0x168)) = sp10[0];
    *(f32 *)((s8 *)&D_8009C474 + ((arg0 & 0xFFFF) * 0x168)) = sp10[1];
    *(f32 *)((s8 *)&D_8009C478 + ((arg0 & 0xFFFF) * 0x168)) = sp18;
}

