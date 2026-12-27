#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80003B8C(void *, f32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
f32 wrapAngleDeg(f32);
s32 turnToAngle(s32, s16, s16);
s16 scriptStackTop(s32, s32);
f32 atan2Rad(f32, f32);
extern f64 D_80092638;

void func_8005D3C0(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    void *temp_v0;
    f32 temp_fs0;
    s16 temp_v0_2;

    temp_s0 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    temp_s1 = getActor(findInteractor(temp_s0, (s32) scriptStackTop(arg1, 2)));
    temp_s0_2 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    temp_v0 = (void *) getActor(findInteractor(temp_s0_2, (s32) scriptStackTop(arg1, 3)));
    temp_fs0 = (f32) -((f64) (atan2Rad(*(f32 *)((u8 *)temp_s1 + 0x20) - *(f32 *)((u8 *)temp_v0 + 0x20), *(f32 *)((u8 *)temp_s1 + 0x18) - *(f32 *)((u8 *)temp_v0 + 0x18)) * 180.0f) / D_80092638);
    temp_fs0 -= 90.0f;
    wrapAngleDeg(temp_fs0);
    temp_v0_2 = scriptStackTop(arg1, 4);
    if (temp_v0_2 == 0) {
        func_80003B8C((void *) temp_s1, temp_fs0);
        return;
    }
    turnToAngle(temp_s1, (s16) (s32) temp_fs0, temp_v0_2);
}

