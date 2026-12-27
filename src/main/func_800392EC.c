#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 slotPoolCount;
extern s8 *slotPool;

void *func_800392EC(s16 *arg0) {
    u8 frame[8];
    s32 var_a1;
    s32 n;

    var_a1 = 0;
    n = slotPoolCount;
    if (n > 0) {
        do {
            if ((((s8 *)((u8 *)slotPool + var_a1 * 44))[0x29] == 0) || ((u8)((s8 *)((u8 *)slotPool + var_a1 * 44))[0x1D] == 0x28)) {
                break;
            }
            var_a1++;
        } while (var_a1 < n);
    }
    if (var_a1 == slotPoolCount) {
        return NULL;
    }
    *arg0 = var_a1;
    return slotPool + (var_a1 * 0x2C);
}

