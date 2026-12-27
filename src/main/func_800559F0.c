#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800559F0(u8 *base, s32 n, s32 size, s32 (*cmp)(void *, void *)) {
    s32 gap, i, j, k, wgap;
    u8 *a;
    u8 *b;
    u8 tmp;

    for (gap = 1; gap < n; gap = gap * 3 + 1) {
    }
    while (gap > 2) {
        gap /= 3;
        wgap = gap * size;
        for (i = gap; i < n; i++) {
            for (j = i - gap, a = base + size * j, b = a + wgap; j >= 0; a -= wgap, j -= gap, b -= wgap) {
                if (cmp(a, b) <= 0) {
                    break;
                }
                { u8 *p = a; u8 *q = b; for (k = 0; k < size; k++) {
                    tmp = *p;
                    *p++ = *q;
                    *q++ = tmp;
                } }
            }
        }
    }
}

