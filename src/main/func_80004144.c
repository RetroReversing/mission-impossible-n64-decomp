#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8006C364(void);
extern s32 D_80000300;

s16 func_80004144(void *arg0) {
    s32 temp_v1;

    temp_v1 = func_8006C364() - *(s32 *)((s8 *)arg0 + 0x70);
    return (D_80000300 == 0) ? (s16) (temp_v1 / 50) : (s16) (temp_v1 / 60);
}

