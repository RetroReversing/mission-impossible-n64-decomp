#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 a; u16 b; } Pair;
u16 radarTouchBlip(s16);
void radarGetBlipEntry(s16, u16, Pair **);

/* Totals the two weights of every entry for touch blip `blip`, into *sumA and *sumB. */
void sumRadarTouchEntries(s16 blip, u16 *sumA, u16 *sumB) {
    Pair *p;
    s16 i;
    s16 n;
    *sumB = 0;
    *sumA = 0;
    n = radarTouchBlip(blip);
    for (i = 0; i < n; i++) {
        radarGetBlipEntry(blip, i, &p);
        *sumA += p->a;
        *sumB += p->b;
    }
}
