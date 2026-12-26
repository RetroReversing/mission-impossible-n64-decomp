#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 *func_800689E0(void *, u32);
s32 *func_80068CF0(void *, u32);
void osWritebackDCache(s32 *, s32);
extern void *D_8008C520;
extern s32 *D_8008C52C;

s32 *func_80066BEC(u32 arg0) {
    s32 *temp_a0;
    s32 *temp_v0;
    s32 temp_v1;

    if (D_8008C52C == NULL) {
        temp_v0 = func_80068CF0(D_8008C520, arg0);
        temp_a0 = (s32 *)((*temp_v0 & 0xFFFFFF) + (s32)temp_v0);
        *temp_v0 = (s32)temp_a0;
        temp_v1 = *temp_a0;
        D_8008C52C = temp_v0;
        *temp_a0 = (temp_v1 & 0xFFFFFF) + (s32)temp_v0;
    }
    osWritebackDCache(D_8008C52C, *func_800689E0(D_8008C520, arg0));
    return D_8008C52C;
}
