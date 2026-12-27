#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u16 func_8000E2E0(void);
s32 func_80048C68(void);
s32 func_8004694C(void);

s32 func_8005A020(void) {
    if (!(func_80048C68() & 0xFF)) {
        return -1;
    }
    if (!(func_8004694C() & 0xFF) || (func_8000E2E0() & 0x1000)) {
        return 1;
    }
    return -1;
}

