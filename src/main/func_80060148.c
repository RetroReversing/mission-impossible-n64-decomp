#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_80060098 (matched), with its names changed by decompdecomp */
s16 scriptStackTop(s32, s32);
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(char *);
s32 func_80003E4C(s32, s16 *, s16);

void func_80060148(void *arg0, s32 arg1) {
    s16 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;

    sp10[0] = scriptStackTop(arg1, 3);
    sp10[1] = scriptStackTop(arg1, 4);
    sp10[2] = scriptStackTop(arg1, 5);
    temp_s0 = getInteractorList(*(char **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = getActor(findInteractor(temp_s0, scriptStackTop(arg1, 2)));
    func_80003E4C(temp_s0_2, sp10, scriptStackTop(arg1, 6));
}

