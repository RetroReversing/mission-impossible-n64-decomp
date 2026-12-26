#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_800911E0 in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
s32 func_8007DC20(void);
s32 osVirtualToPhysical(s32);
extern u8 D_8008F020;
extern volatile s32 D_A4500000;

s32 piStartDma(s32 arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = arg0;
    if (D_8008F020 != 0) {
        var_s0 -= 0x2000;
    }
    if (((arg0 + arg1) & 0x3FFF) == 0x2000) {
        D_8008F020 = 1;
    } else {
        D_8008F020 = 0;
    }
    if (func_8007DC20() != 0) {
        return -1;
    }
    *(volatile s32 *)0xA4500000 = osVirtualToPhysical(var_s0);
    *(volatile s32 *)0xA4500004 = arg1;
    return 0;
}

