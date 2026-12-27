#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void func_80010FF0(s32, f32, f32, f32);
s16 scriptStackTop(s32, s32);

void func_8005D9C0(void *arg0, s32 arg1) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    temp_s2 = getActor(findInteractor(temp_s0, (s16)scriptStackTop(arg1, 2)));
    temp_fs1 = (f32)(s16)scriptStackTop(arg1, 3);
    temp_fs0 = (f32)(s16)scriptStackTop(arg1, 4);
    temp_fv0 = (f32)(s16)scriptStackTop(arg1, 5);
    func_80010FF0(temp_s2, temp_fs1, temp_fs0, temp_fv0);
}

