#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 cx, cy, cz; f32 x0, y0, z0, x1, y1, z1; } B;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } S;
s32 func_8001EE44(B *p, S *s, f32 r) {
    s32 a;
    s32 b;

    b = p->z1 + r;
    a = p->z0 + r;
    if (s->z0 >= b) return 0;
    if (a >= s->z1) return 0;
    if (p->y1 <= s->y0) return 0;
    if (s->flags & 4) {
        b = (s32) (((f32) (s->y1 - s->y0) / (f32) (s->z1 - s->z0)) * (p->cz - s->z0)); b += s->y0; if (b <= p->y0) return 0;
    } else if (s->flags & 8) {
        b = (s32) (((f32) (s->y1 - s->y0) / (f32) (s->z1 - s->z0)) * (s->z1 - p->cz)); b += s->y0; if (b <= p->y0) return 0;
    } else {
        if (s->y1 <= p->y0) return 0;
    }
    return 1;
}

