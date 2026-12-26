#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 *D_8008AF30;
extern s16 D_8008AF34;

void func_80055C08(s32 arg0) {
    s16 i = 0;

    if (D_8008AF34 < 0x1E) {
        for (; i < D_8008AF34; i++) {
            if (D_8008AF30[i] == arg0) {
                return;
            }
        }
        D_8008AF30[D_8008AF34] = arg0;
        D_8008AF34++;
    }
}

