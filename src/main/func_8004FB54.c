#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
u8 func_8000EAC0(void);
void *func_8004634C(void);
s32 func_8004FB54(void) {
    u8 *p;

    p = (u8 *)func_8004634C();
    if (p[0xE] != (func_8000EAC0() & 0xFF)) {
        p[0xE] = func_8000EAC0();
        return 1;
    }
    return 0;
}

