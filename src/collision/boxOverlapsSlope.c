#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 cx, cy, cz; f32 x0, y0, z0, x1, y1, z1; } B;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } S;
/* Returns 1 if the box, grown by margin, overlaps the wall segment. Flags 4 and 8 use a slope, so the box is checked against the sloped top edge at its centre or far side. */ s32 boxOverlapsSlope(B *box, S *slope, f32 margin) {
    s32 minX;
    s32 edge;

    edge = box->x1 + margin;
    minX = box->x0 + margin;
    if (slope->x0 >= edge) return 0;
    if (minX >= slope->x1) return 0;
    if (box->y1 <= slope->y0) return 0;
    if (slope->flags & 4) {
        edge = (s32) (((f32) (slope->y1 - slope->y0) / (f32) (slope->x1 - slope->x0)) * (box->cx - slope->x0)); edge += slope->y0; if (edge <= box->y0) return 0;
    } else if (slope->flags & 8) {
        edge = (s32) (((f32) (slope->y1 - slope->y0) / (f32) (slope->x1 - slope->x0)) * (slope->x1 - box->cx)); edge += slope->y0; if (edge <= box->y0) return 0;
    } else {
        if (slope->y1 <= box->y0) return 0;
    }
    return 1;
}

