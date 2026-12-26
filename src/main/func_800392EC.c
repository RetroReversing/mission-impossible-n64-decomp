#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80093D00;
extern s8 *D_80093D04;

void *func_800392EC(s16 *arg0) {
    u8 frame[8];
    s32 var_a1;
    s32 n;

    var_a1 = 0;
    n = D_80093D00;
    if (n > 0) {
        do {
            if ((((s8 *)((u8 *)D_80093D04 + var_a1 * 44))[0x29] == 0) || ((u8)((s8 *)((u8 *)D_80093D04 + var_a1 * 44))[0x1D] == 0x28)) {
                break;
            }
            var_a1++;
        } while (var_a1 < n);
    }
    if (var_a1 == D_80093D00) {
        return NULL;
    }
    *arg0 = var_a1;
    return D_80093D04 + (var_a1 * 0x2C);
}

