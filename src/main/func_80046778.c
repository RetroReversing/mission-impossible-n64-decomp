#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80046778(u8 *arg0) {
    u8 __repair_frame[8];
    u32 i;
    u32 *p;

    *(u32 *)(arg0 + 0x4) = *(u32 *)(arg0 + 0x4) + (u32)arg0;
    *(u32 *)(arg0 + 0xC) = *(u32 *)(arg0 + 0xC) + (u32)arg0;
    *(u32 *)(arg0 + 0x14) = *(u32 *)(arg0 + 0x14) + (u32)arg0;
    p = (u32 *)(arg0 + 0x1C);
    i = 0;
    if (*(u32 *)(arg0 + 0x18) != 0) {
        do {
            *p = *p + (u32)arg0;
            i += 2;
            i--;
            p++;
        } while (i < *(u32 *)(arg0 + 0x18));
    }
}

