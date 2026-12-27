#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } Box;
typedef struct { V a; V b; V ab; V p24; V p30; V p3C; s16 face; s16 p4A; f32 p4C[3]; V hit; f32 dx, dy, dz; f32 p70; f32 slopeY; f32 p78; f32 p7C[3]; f32 ang; f32 len; } R;
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

V func_80024FAC(Box *box, R *r) {
    V out;
    V d;
    f32 t;

    out.x = -1.0f;
    if ((box->flags & 2) && r->face != 1.0f && r->slopeY != 0.0f) {
        r->hit.y = box->y0;
        t = (r->hit.y - r->a.y) / r->slopeY / r->len;
        d.x = t * (r->b.x - r->a.x);
        d.z = t * (r->b.z - r->a.z);
        r->hit.x = r->a.x + d.x;
        r->hit.z = r->a.z + d.z;
        if (!(r->hit.x < box->x0) && !(r->hit.x > box->x1) && !(r->hit.z < box->z0) && !(r->hit.z > box->z1)) {
            out.x = ABS(d.x);
            out.z = ABS(d.z);
        }
    }
    return out;
}

