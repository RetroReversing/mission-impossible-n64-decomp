#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 cx, cy, cz; f32 x0, y0, z0, x1, y1, z1; } B;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } S;
/* Z-axis version of boxOverlapsSlope: returns 1 if the box, grown by margin, overlaps the wall segment along Z, using the same slope test. */ s32 boxOverlapsSlopeZ(B *box, S *slope, f32 margin) {
    s32 minZ;
    s32 edge;

    edge = box->z1 + margin;
    minZ = box->z0 + margin;
    if (slope->z0 >= edge) return 0;
    if (minZ >= slope->z1) return 0;
    if (box->y1 <= slope->y0) return 0;
    if (slope->flags & 4) {
        edge = (s32) (((f32) (slope->y1 - slope->y0) / (f32) (slope->z1 - slope->z0)) * (box->cz - slope->z0)); edge += slope->y0; if (edge <= box->y0) return 0;
    } else if (slope->flags & 8) {
        edge = (s32) (((f32) (slope->y1 - slope->y0) / (f32) (slope->z1 - slope->z0)) * (slope->z1 - box->cz)); edge += slope->y0; if (edge <= box->y0) return 0;
    } else {
        if (slope->y1 <= box->y0) return 0;
    }
    return 1;
}

