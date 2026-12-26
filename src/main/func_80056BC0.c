#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern void *D_800B9954;
extern char D_800B99B0[];
extern char D_800B99BA[];

void func_80056BC0(void) {
    u8 *p;
    s32 i;
    s16 k;

    i = 0;
    k = 0x7C0;
    p = (u8 *)D_800B99BA;
    do {
        *(s16 *)(p - 2) = 0;
        *(s16 *)p = 0;
        p += 16;
        *(s16 *)(p - 2) = k;
        *(s16 *)p = 0;
        p += 16;
        *(s16 *)(p - 2) = 0;
        *(s16 *)p = k;
        p += 16;
        *(s16 *)(p - 2) = k;
        *(s16 *)p = k;
        p += 16;
        i++;
    } while ((u16)i < 0x3C);
    D_800B9954 = D_800B99B0;
}

