#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void *func_80068CF0(s32, s32);
s32 func_8006B790(s32, s32, s32);
extern void *D_80093CD0;
extern void *D_80093CD4;
extern s32 D_80093CD8;
extern s32 D_80093CDC;
extern s32 D_80093CE0;
extern s32 D_800A9664;
extern s32 D_800B9930;
extern void *D_800B9944;

void func_80033430(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = func_80068CF0(arg0, 4);
    D_800B9944 = (s8 *)temp_v0 + 0x14;
    temp_v1 = *(s32 *)temp_v0;
    temp_a0 = *(s32 *)((s8 *)temp_v0 + 8);
    temp_a1 = *(s32 *)((s8 *)temp_v0 + 0xC);
    temp_a2 = *(s32 *)((s8 *)temp_v0 + 0x10);
    D_80093CD0 = temp_v0;
    D_80093CD8 = 0;
    D_80093CD4 = (void *)(temp_v1 + (s32)temp_v0);
    D_800A9664 = temp_a0;
    D_80093CDC = temp_a1;
    D_80093CE0 = temp_a2;
    D_800B9930 = func_8006B790(temp_a0, temp_a1, temp_a2);
}

