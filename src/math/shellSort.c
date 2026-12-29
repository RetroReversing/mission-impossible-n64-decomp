#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Sorts count items of itemSize bytes at base in place, using a Shell sort with 3x gaps.
 * compare(a, b) returns <= 0 when a may stay before b. */
void shellSort(u8 *base, s32 count, s32 itemSize, s32 (*compare)(void *, void *)) {
    s32 gap, i, j, k, byteGap;
    u8 *a;
    u8 *b;
    u8 tmp;

    for (gap = 1; gap < count; gap = gap * 3 + 1) {
    }
    while (gap > 2) {
        gap /= 3;
        byteGap = gap * itemSize;
        for (i = gap; i < count; i++) {
            for (j = i - gap, a = base + itemSize * j, b = a + byteGap; j >= 0; a -= byteGap, j -= gap, b -= byteGap) {
                if (compare(a, b) <= 0) {
                    break;
                }
                { u8 *p = a; u8 *q = b; for (k = 0; k < itemSize; k++) {
                    tmp = *p;
                    *p++ = *q;
                    *q++ = tmp;
                } }
            }
        }
    }
}

