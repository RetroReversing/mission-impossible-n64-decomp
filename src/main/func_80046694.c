#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u32 D_800894E4[];

u32 func_80046694(s8 *arg0, s32 arg1) {
    s32 i;
    u32 crc;
    s8 *p;

    p = arg0;
    crc = 0xFFFFFFFF;
    i = arg1 - 5;
    if (i != -1) {
        do {
            crc = D_800894E4[(crc ^ *p) & 0xFF] ^ (crc >> 8);
            p++;
            i--;
        } while (i != -1);
    }
    return ~crc;
}
