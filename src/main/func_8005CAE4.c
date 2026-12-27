#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s8 func_800625DC(void *, s32);
s32 func_800025F0(void *, s32);
void objSetFlags(void *, s32);
void playAnim(s32, s16, s32, s32);
void taskSetFlag(void *, s32, s32);
s16 scriptStackTop(s32, s32);

void func_8005CAE4(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 *p;

    temp_s0 = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    p = (s32 *)getActor((void *)findInteractor(temp_s0, (s16)scriptStackTop(arg1, 2)));
    if (p[1] != 0) {
        if (p[0] != 0 && (func_800625DC((void *)p[0], 1) << 24) == 0 && !(func_800025F0(p, 1) & 0xFF)) {
            playAnim(p[1], (s16)scriptStackTop(arg1, 3), 4, 10);
            taskSetFlag((void *)p[0], 8, 0);
            objSetFlags(p, 1);
            taskSetFlag((void *)p[0], 1, 1);
        }
    }
}

