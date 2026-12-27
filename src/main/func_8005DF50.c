#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(void *);
s32 func_800108F0(s16, s32, s32);
s16 scriptStackTop(s32, s32);
void func_8005DF50(void *arg0, s32 arg1) {
    s16 a;
    s32 b, c, d;
    a = scriptStackTop(arg1, 2);
    b = getInteractorList(*(void **)((s8 *)arg0 + 0xAC));
    c = getActor(findInteractor(b, scriptStackTop(arg1, 3)));
    d = getInteractorList(*(void **)((s8 *)arg0 + 0xAC));
    func_800108F0(a, c, getActor(findInteractor(d, scriptStackTop(arg1, 4))));
}
