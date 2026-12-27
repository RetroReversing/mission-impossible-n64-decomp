#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void osCreateScheduler(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4);
u32 func_80077AF0(void *arg0);
extern u8 D_8009FBB0[];
extern u8 D_800A1E40[];
extern u32 D_8009FE38;

void func_8006BE58(s32 arg0, s32 arg1) {
    osCreateScheduler(D_8009FBB0, D_800A1E40, 0x19, arg0 & 0xFF, arg1 & 0xFF);
    D_8009FE38 = func_80077AF0(D_8009FBB0);
}
