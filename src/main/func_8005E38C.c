#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void func_8001108C(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s16 scriptStackTop(s32, s32);

void func_8005E38C(void *arg0, s32 arg1) {
    s32 a = getActor((void *) findInteractor(getInteractorList(*(char **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 3)));
    s32 b = getActor((void *) findInteractor(getInteractorList(*(char **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 4)));
    func_8001108C(scriptStackTop(arg1, 2), a, b, scriptStackTop(arg1, 5), scriptStackTop(arg1, 6), scriptStackTop(arg1, 7), scriptStackTop(arg1, 8), scriptStackTop(arg1, 9), scriptStackTop(arg1, 0xA));
}

