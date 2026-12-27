#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void func_8000FEF0(s32, s16, s16, s16, s32, s32, s32, s32, s32);
s16 scriptStackTop(s32, s32);

void func_8005E534(void *arg0, s32 arg1) {
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;

    temp_fp = getActor((void *) findInteractor(getInteractorList(*(char **)((u8 *)arg0 + 0xAC)), (s32) scriptStackTop(arg1, 2)));
    temp_s6 = scriptStackTop(arg1, 3);
    temp_s7 = scriptStackTop(arg1, 4);
    temp_s5 = scriptStackTop(arg1, 5);
    temp_s4 = scriptStackTop(arg1, 6);
    temp_s3 = scriptStackTop(arg1, 7);
    temp_s1 = scriptStackTop(arg1, 8);
    temp_s0_2 = scriptStackTop(arg1, 9);
    func_8000FEF0(temp_fp, temp_s6, temp_s7, temp_s5, (s32) temp_s4, (s32) temp_s3, (s32) temp_s1, (s32) temp_s0_2, (s32) scriptStackTop(arg1, 0xA));
}

