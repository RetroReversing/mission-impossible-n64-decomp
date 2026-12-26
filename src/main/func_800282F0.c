#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80000300;
extern s32 D_800A9240;
extern s8 D_800A9848;
extern s32 D_800BA8B8;

s32 func_8002882C(s32);
s32 func_8006C364(void);
void func_80083560(void *, const char *);
void strcpy(void *, s32);

void func_800282F0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    void *p;

    p = &D_800A9240;
    strcpy(p, arg0);
    if (arg1 & 0x10) {
        func_80083560(p, " : ");
        var_a0 = 5;
        goto block_4;
    }
    if (arg1 & 0x20) {
        func_80083560(p, " : ");
        var_a0 = 0;
block_4:
        func_80083560(p, (void *)func_8002882C(var_a0));
    }
    temp_v0 = func_8006C364();
    if (D_80000300 != 0) {
        var_v0 = temp_v0 + 0x12C;
    } else {
        var_v0 = temp_v0 + 0xFA;
    }
    D_800BA8B8 = var_v0;
    D_800A9848 = 1;
}

