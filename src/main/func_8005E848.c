#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s16 scriptStackTop(void *, s32);
void objSetPosition(s32, f32 *);

void func_8005E848(void *arg0, s32 arg1) {
    f32 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = getInteractorList(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = getActor((void *) findInteractor(temp_s0, (s32) scriptStackTop(arg1, 2)));
    sp10[0] = (f32) scriptStackTop(arg1, 3);
    sp10[1] = (f32) scriptStackTop(arg1, 4);
    sp10[2] = (f32) scriptStackTop(arg1, 5);
    objSetPosition(temp_s0_2, sp10);
}
