#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(char *);
s32 func_8000F7A0(s32, s16, s16, s16, s16);
s32 scriptStackTop(s32, s32);

void func_8005DC64(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s4;

    temp_s0 = getInteractorList(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s4 = getActor(findInteractor(temp_s0, scriptStackTop(arg1, 2)));
    func_8000F7A0(temp_s4, scriptStackTop(arg1, 3), scriptStackTop(arg1, 4), scriptStackTop(arg1, 5), scriptStackTop(arg1, 6));
}

