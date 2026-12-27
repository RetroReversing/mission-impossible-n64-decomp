#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(s32);
int getInteractorList(char *);
s16 checkAttackHit(s32, s32, s32 *, s16);
s16 scriptStackTop(s32, s32);

s16 func_80058E74(void *arg0, s32 arg1) {
    s32 sp10[4];
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s2;

    sp10[0] = 0;
    sp10[2] = 0;
    temp_s0_2 = getInteractorList(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s2 = getActor(findInteractor(temp_s0_2, (s32) scriptStackTop(arg1, 2)));
    temp_s0_3 = getInteractorList(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s0 = getActor(findInteractor(temp_s0_3, (s32) scriptStackTop(arg1, 3)));
    return checkAttackHit(temp_s2, temp_s0, sp10, scriptStackTop(arg1, 4));
}

