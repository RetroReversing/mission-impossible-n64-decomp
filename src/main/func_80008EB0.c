#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_800861BC;
extern s32 D_800861C0;
extern s32 D_800A7A54;
extern s32 pathMaxNodes;

void *func_80008EB0(s32 arg0) {
    s32 temp_a1;
    u16 *temp_v1;
    u16 var_a2;
    s32 base;

    temp_v1 = (u16 *)(D_800861C0 + (arg0 * 2));
    var_a2 = *temp_v1;
    base = D_800861BC;
    if (var_a2 == 0) {
        var_a2 = (u16) D_800A7A54;
        D_800A7A54 += 1;
    }
    temp_a1 = var_a2 & 0xFFFF;
    if (temp_a1 < (pathMaxNodes - 1)) {
        base = base + (temp_a1 * 0x18);
        *(s16 *)(base + 8) = arg0;
        *temp_v1 = var_a2;
        return (void *)base;
    }
    return NULL;
}

