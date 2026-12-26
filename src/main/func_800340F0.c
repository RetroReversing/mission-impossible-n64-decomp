#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 *D_80093CD8;
extern u8 *D_800B9930;

u8 func_800340F0(u8 *arg0) {
    u8 var_a2;
    u16 var_a1;
    u8 *p;

    var_a2 = 0;
    var_a1 = 0;
    p = D_80093CD8 + (*(u16 *)(arg0 + 0x12) << 4);
    do {
        u8 c = p[var_a1];
        if (c == 0xFF) {
            break;
        }
        var_a2 = D_800B9930[c];
        var_a1 += 1;
    } while (var_a2 == 0 && var_a1 < 0x10);
    return var_a2;
}

