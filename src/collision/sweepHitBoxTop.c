#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 minX, minY, minZ, maxX, maxY, maxZ; u16 flags; } Box;
typedef struct { V start; V end; V ab; V p24; V p30; V p3C; s16 face; s16 p4A; f32 p4C[3]; V hit; f32 dx, dy, dz; f32 p70; f32 slopeY; f32 p78; f32 p7C[3]; f32 ang; f32 len; } Sweep;
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

/* Tests a sweep against the top of a box (at box->minY). Returns the absolute x and z travel to the hit, or x = -1 when there is no hit. */
V sweepHitBoxTop(Box *box, Sweep *sweep) {
    V out;
    V d;
    f32 t;

    out.x = -1.0f;
    if ((box->flags & 2) && sweep->face != 1.0f && sweep->slopeY != 0.0f) {
        sweep->hit.y = box->minY;
        t = (sweep->hit.y - sweep->start.y) / sweep->slopeY / sweep->len;
        d.x = t * (sweep->end.x - sweep->start.x);
        d.z = t * (sweep->end.z - sweep->start.z);
        sweep->hit.x = sweep->start.x + d.x;
        sweep->hit.z = sweep->start.z + d.z;
        if (!(sweep->hit.x < box->minX) && !(sweep->hit.x > box->maxX) && !(sweep->hit.z < box->minZ) && !(sweep->hit.z > box->maxZ)) {
            out.x = ABS(d.x);
            out.z = ABS(d.z);
        }
    }
    return out;
}

