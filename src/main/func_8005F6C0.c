#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s32 func_80028B98(s32, s16 *, s16 *);
s16 scriptStackTop(s32, s32);

void func_8005F6C0(void *arg0, s32 arg1) {
    s16 sp10[3];
    s16 sp18[3];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = getInteractorList(*(char **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = getActor((void *) findInteractor(temp_s0, (s16) scriptStackTop(arg1, 2)));
    sp10[0] = scriptStackTop(arg1, 3);
    sp18[0] = scriptStackTop(arg1, 4);
    sp10[1] = scriptStackTop(arg1, 5);
    sp18[1] = scriptStackTop(arg1, 6);
    sp10[2] = scriptStackTop(arg1, 7);
    sp18[2] = scriptStackTop(arg1, 8);
    func_80028B98(temp_s0_2, sp10, sp18);
}

