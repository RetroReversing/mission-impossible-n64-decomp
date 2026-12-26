#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } Box;
typedef struct { V a; V b; V ab; V cur; V lo; V hi; s16 face; s16 p4A; f32 p4C[3]; V hit; f32 p64; f32 rise; f32 p6C; f32 slopeZ; f32 p74; f32 slopeX; } R;
f32 sqrtf(f32);
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

V func_800249EC(Box *box, R *r) {
    V out;
    V d;
    s32 y;

    out.x = -1.0f;
    if (box->flags & 1) {
        if (r->face == 1.0f) return out;
        r->hit.z = box->z0;
        if (r->hit.z < r->lo.z || r->hit.z > r->hi.z) return out;
        if (r->face == -1.0f) {
            r->hit.x = r->a.x;
        } else {
            r->hit.x = r->slopeX * (box->z0 - r->a.z) + r->a.x;
        }
        if (r->hit.x < box->x0 || r->hit.x > box->x1 || r->hit.x < r->lo.x || r->hit.x > r->hi.x) return out;
        d.x = r->hit.x - r->a.x;
        d.z = r->hit.z - r->a.z;
        r->hit.y = r->a.y + sqrtf(d.x * d.x + d.z * d.z) * r->rise;
        if (r->hit.y < box->y0) return out;
        if (box->flags & 4) {
            y = (f32)(box->y1 - box->y0) / (f32)(box->x1 - box->x0) * (r->hit.x - box->x0) + box->y0;
            if (r->hit.y >= y) return out;
        } else if (box->flags & 8) {
            y = (f32)(box->y1 - box->y0) / (f32)(box->x1 - box->x0) * (box->x1 - r->hit.x) + box->y0;
            if (r->hit.y >= y) return out;
        } else if (r->hit.y > box->y1) return out;
        out.x = ABS(d.x);
        out.z = ABS(d.z);
    } else if (!(box->flags & 3)) {
        if (r->face == -1.0f) return out;
        r->hit.x = box->x0;
        if (r->hit.x < r->lo.x || r->hit.x > r->hi.x) return out;
        if (r->face == 1.0f) {
            r->hit.z = r->a.z;
        } else {
            r->hit.z = r->slopeZ * (box->x0 - r->a.x) + r->a.z;
        }
        if (r->hit.z < box->z0 || r->hit.z > box->z1 || r->hit.z < r->lo.z || r->hit.z > r->hi.z) return out;
        d.x = r->hit.x - r->a.x;
        d.z = r->hit.z - r->a.z;
        r->hit.y = r->a.y + sqrtf(d.x * d.x + d.z * d.z) * r->rise;
        if (r->hit.y < box->y0) return out;
        if (box->flags & 4) {
            y = (f32)(box->y1 - box->y0) / (f32)(box->z1 - box->z0) * (r->hit.z - box->z0) + box->y0;
            if (r->hit.y >= y) return out;
        } else if (box->flags & 8) {
            y = (f32)(box->y1 - box->y0) / (f32)(box->z1 - box->z0) * (box->z1 - r->hit.z) + box->y0;
            if (r->hit.y >= y) return out;
        } else if (r->hit.y > box->y1) return out;
        out.x = ABS(d.x);
        out.z = ABS(d.z);
    }
    return out;
}

