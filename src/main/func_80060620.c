#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8003D7C8(void *, void *);
s32 findInteractor(s32, s32);
s32 getActor(s32);
int getInteractorList(char *);
s16 scriptStackTop(s32, s32);
void func_80060620(void *arg0, s32 arg1) {
 s32 a,b,c,d;
 a=getInteractorList(*(char **)((u8 *)arg0+0xAC));
 b=getActor(findInteractor(a,(s16)scriptStackTop(arg1,2)));
 c=getInteractorList(*(char **)((u8 *)arg0+0xAC));
 d=getActor(findInteractor(c,(s16)scriptStackTop(arg1,3)));
 func_8003D7C8((void *)b,(void *)d);
}
