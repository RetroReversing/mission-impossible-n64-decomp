#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800778B0(void *, void *, s32);
extern s32 D_80093524;
extern s32 D_80093528;
extern s32 D_A0000000;

s32 func_8007FED0(void *arg0, s32 arg1, s32 *arg2) {
    if (arg2 == NULL) {
        func_800778B0(&D_80093524, &D_80093528, 0x29);
    }
    if (*(vs32 *)0xA4600010 & 3) {
        do {
        } while (*(vs32 *)0xA4600010 & 3);
    }
    *arg2 = *(s32 *)(((s32)*(s32 *)((u8 *)arg0 + 0xC) | arg1 | 0xA0000000));
    return 0;
}
