#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8003D7C8(void *, void *);
s32 func_8005A820(s32, s32);
s32 func_80062718(s32);
int func_80062734(char *);
s16 func_800629E0(s32, s32);
void func_80060620(void *arg0, s32 arg1) {
 s32 a,b,c,d;
 a=func_80062734(*(char **)((u8 *)arg0+0xAC));
 b=func_80062718(func_8005A820(a,(s16)func_800629E0(arg1,2)));
 c=func_80062734(*(char **)((u8 *)arg0+0xAC));
 d=func_80062718(func_8005A820(c,(s16)func_800629E0(arg1,3)));
 func_8003D7C8((void *)b,(void *)d);
}
