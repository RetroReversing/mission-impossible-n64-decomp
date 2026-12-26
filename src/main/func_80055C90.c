#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void memcpy(s32 *, void *, s32);
extern s32 D_8008AF30;
extern s16 D_8008AF34;

void func_80055C90(s32 arg0) {
    s16 i;

    for (i = 0; i < D_8008AF34; i++) {
        s32 *p = (s32 *)(i * 4 + D_8008AF30);
        if (*p == arg0) {
            s32 n = D_8008AF34; s32 next = i + 1;
            memcpy(p, p + 1, (n - next) * 4);
            D_8008AF34--;
            return;
        }
    }
}

