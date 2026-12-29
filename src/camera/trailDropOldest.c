#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a[5]; V3 b[5]; s16 n; } Trail;
extern Trail trailHistory;

/* Drops the oldest point from trailHistory by shifting every later point back one slot and shortening the count. */ void trailDropOldest(void) {
    s16 idx;

    trailHistory.n--;
    for (idx = 0; idx < trailHistory.n; idx++) {
        trailHistory.a[idx].x = trailHistory.a[idx + 1].x;
        trailHistory.a[idx].y = trailHistory.a[idx + 1].y;
        trailHistory.a[idx].z = trailHistory.a[idx + 1].z;
        trailHistory.b[idx].x = trailHistory.b[idx + 1].x;
        trailHistory.b[idx].y = trailHistory.b[idx + 1].y;
        trailHistory.b[idx].z = trailHistory.b[idx + 1].z;
    }
}

