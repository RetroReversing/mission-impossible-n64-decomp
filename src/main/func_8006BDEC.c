#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern void *D_8008E6B0;

s32 func_8006BDEC(void) {
    s32 sum;
    void *first;
    void *p;

    first = D_8008E6B0;
    if (first == NULL) {
        return 0;
    }
    sum = 0;
    p = first;
    do {
        if (*(u8 *)((u8 *)p + 8) == 0) {
            sum += *(s32 *)((u8 *)p + 8) & 0xFFFFFF;
        }
        p = *(void **)p;
    } while (p != NULL);
    return sum;
}

