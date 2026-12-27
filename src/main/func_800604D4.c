#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 scriptStackTop(s32, s32);
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(char *);
void func_80026180(s32, s32, s16);

void func_800604D4(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s0_2;
    s32 temp_s0_3;

    temp_s0 = getInteractorList(*(char **)((s8 *)arg0 + 0xAC));
    temp_s2 = getActor(findInteractor(temp_s0, scriptStackTop(arg1, 2)));
    temp_s0_2 = getInteractorList(*(char **)((s8 *)arg0 + 0xAC));
    temp_s0_3 = getActor(findInteractor(temp_s0_2, scriptStackTop(arg1, 3)));
    func_80026180(temp_s2, temp_s0_3, scriptStackTop(arg1, 4));
}

