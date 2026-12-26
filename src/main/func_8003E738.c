#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8006C364(void);
extern s32 D_80000300;
extern s32 D_80093EDC;
extern s32 D_80093EF4;

void func_8003E738(void) {
    s32 temp_v0;
    s32 var_v0;
    s32 mask = ~8;

    D_80093EF4 = (D_80093EF4 & mask) | 0x4000;
    temp_v0 = func_8006C364();
    if (D_80000300 != 0) {
        var_v0 = temp_v0 + 0xA;
    } else {
        var_v0 = temp_v0 + 0xC;
    }
    D_80093EDC = var_v0;
}

