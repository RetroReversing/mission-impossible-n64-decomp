#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getActor(void *); int getInteractorList(char *); void turnToAngle(s32, s16, s16); void *findInteractor(s32, s16); s32 scriptStackTop(s32, s32);
void func_8005CEE0(void *arg0, s32 arg1) { s32 a, b, c, d; a = getInteractorList(*(char **)((u8 *)arg0 + 0xAC)); b = getActor(findInteractor(a, (s16)scriptStackTop(arg1, 2))); c = (s16)scriptStackTop(arg1, 3); d = (s16)scriptStackTop(arg1, 4); turnToAngle(b, c, d); }
