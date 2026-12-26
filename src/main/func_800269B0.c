#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8006C364(void);
extern s32 D_80000300;
extern s32 D_800BB238;

u32 func_800269B0(void) {
    u32 var_hi;

    if (D_80000300 == 0) {
        var_hi = (u32)(func_8006C364() - D_800BB238) / 5u;
    } else {
        var_hi = (u32)(func_8006C364() - D_800BB238) / 6u;
    }
    return var_hi;
}

