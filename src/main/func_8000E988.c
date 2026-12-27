#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000E988(u8 *arg0, u16 *arg1, u16 *arg2, u16 *arg3, s32 *arg4, u16 *arg5) {
    s32 i;
    u8 *p;

    *arg5 = *(u16 *)arg0;
    *arg1 = 0;
    *arg2 = 0;
    *arg3 = 0;
    *arg4 = 0;
    i = 0;
    p = *(u8 **)(arg0 + 8);
    if (*(u16 *)arg0 != 0) {
        do {
            if (*(p + 0x2) == 0) {
                *arg2 += 1;
            } else {
                *arg1 += 1;
            }
            if (*(s32 *)(p + 0x8) != 0) {
                *arg3 += 1;
            }
            i += 1;
            *arg4 += *(s32 *)(p + 0xC);
            p += 0x10;
        } while ((u32)(i & 0xFFFF) < *(u16 *)arg0);
    }
}

