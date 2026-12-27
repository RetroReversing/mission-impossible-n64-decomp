#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getInteractorList(char *);
s32 scriptStackTop(s32, s32);
void *findInteractor(s32, s32);
s32 getActor(void *);
s32 func_80003F98(s32, s32, s32, s32);
void func_8005F994(void *arg0, s32 arg1) {
 s32 a, b, c, d, e;
 a = getInteractorList(*(char **)((s8 *)arg0 + 0xac));
 b = (s16)scriptStackTop(arg1, 2);
 c = getActor(findInteractor(a, b));
 d = (s16)scriptStackTop(arg1, 3);
 e = (s16)scriptStackTop(arg1, 4);
 func_80003F98(c, d, e, (s16)scriptStackTop(arg1, 5));
}
