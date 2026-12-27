#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getInteractorList(char *);
s32 findInteractor(s32, s32);
s32 getActor(void *);
s16 scriptStackTop(s32, s32);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
s32 turnToAngle(s32, s16, s16);
extern f64 D_80092648;

void func_8005D62C(void *arg0, s32 arg1) {
    f32 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;
    f32 temp_fs0;

    temp_s0 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    temp_s0_2 = getActor((void *) findInteractor(temp_s0, (s32) scriptStackTop(arg1, 2)));
    sp10[0] = (f32) scriptStackTop(arg1, 3);
    sp10[2] = (f32) scriptStackTop(arg1, 4);
    temp_fs0 = (f32) -((f64) (atan2Rad(*(f32 *)((u8 *)temp_s0_2 + 0x20) - sp10[2], *(f32 *)((u8 *)temp_s0_2 + 0x18) - sp10[0]) * 180.0f) / D_80092648);
    temp_fs0 -= 90.0f;
    wrapAngleDeg(temp_fs0);
    turnToAngle(temp_s0_2, (s16) (s32) temp_fs0, scriptStackTop(arg1, 5));
}

