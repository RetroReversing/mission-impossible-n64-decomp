#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getActor(void *);
int getInteractorList(char *);
void func_8000F598(s32, s16, s16, s32);
void *findInteractor(s32, s16);
s16 scriptStackTop(s32, s32);

void func_8005DBC8(void *arg0, s32 arg1) {
    s32 temp_s0_2;
    s32 temp_s0;
    s32 temp_s2;
    s16 r4;

    temp_s0 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    temp_s2 = getActor(findInteractor(temp_s0, scriptStackTop(arg1, 2)));
    temp_s0_2 = (s16)scriptStackTop(arg1, 3);
    r4 = scriptStackTop(arg1, 4);
    func_8000F598(temp_s2, (s16)temp_s0_2, r4, 1);
}

