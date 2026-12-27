#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32 a, s16 b);
s32 getActor(s32 a);
s32 getInteractorList(void *a);
s16 scriptStackTop(s32 a, s32 b);
void *getSpot(void *a, u16 b);
s32 func_80003E4C(s32 a, u16 *b, s16 c);
extern void *spotList;

void func_80060C98(void *arg0, s32 arg1) {
    u16 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;
    u8 *temp_v0;

    temp_s0 = getInteractorList(*(void **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = getActor(findInteractor(temp_s0, scriptStackTop(arg1, 2)));
    temp_v0 = getSpot(spotList, scriptStackTop(arg1, 3));
    sp10[0] = *(u16 *)(temp_v0 + 2);
    sp10[1] = *(u16 *)(temp_v0 + 4);
    sp10[2] = *(u16 *)(temp_v0 + 6);
    func_80003E4C(temp_s0_2, sp10, scriptStackTop(arg1, 4));
}

