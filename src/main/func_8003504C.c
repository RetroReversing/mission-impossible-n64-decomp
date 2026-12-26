#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
typedef struct { f32 x, y, z; } V3f;
typedef struct {
    V3f pos;
    V3f f0C;
    V3f half;
    u8 pad24[0x24];
    s16 m48;
    u8 pad4A[0x26];
    f32 f70;
    f32 f74;
    f32 f78;
    u8 pad7C[0xC];
    f32 angle;
} Obj;

extern u32 D_800A9664;
extern Area *D_800B9944;
extern u8 *D_80093CD4;
u8 func_80034748(Area *r, Obj *o);

static inline s16 findArea(u8 arg0, s32 arg1, s32 arg2) {
    s16 best;
    u16 i;
    Area *r;
    Area *b;

    best = -1;
    r = D_800B9944;
    b = r;
    for (i = 0; i < D_800A9664; r++, i++) {
        if (r->x0 < arg1 && r->x1 >= arg1 && r->z0 < arg2 && r->z1 >= arg2) {
            if (arg0 == 0) {
                return i;
            }
            if (best == -1) {
                best = i;
                b = r;
            } else if (b->y < r->y) {
                best = i;
                b = r;
            }
        }
    }
    return best;
}

static inline s16 octant(f32 a) {
    if (a >= 337.5f || a < 22.5f) { return 8; }
    if (a >= 292.5f) { return 4; }
    if (a >= 247.5f) { return 2; }
    if (a >= 202.5f) { return 1; }
    if (a >= 157.5) { return 0x80; }
    if (a >= 112.5f) { return 0x40; }
    if (a >= 67.5f) { return 0x20; }
    return 0x10;
}

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
void func_80068368(V3f *v);
f32 func_80066FAC(f32 x, f32 z);
static inline f32 absf(f32 x) { return x < 0.0f ? -x : x; }

u8 func_8003504C(V3f *from, V3f *to, Area **out) {
    V3f d;
    V3f hit;
    V3f e;
    V3f rel;
    Area *r;
    f32 inv;
    f32 den;
    f32 t;
    s16 best;
    s16 mask;
    u16 i;
    u8 *p;

    r = D_800B9944;
    best = findArea(1, from->x, from->z);
    if (best == -1) {
        return 0;
    }
    d.y = to->y - from->y;
    if (d.y == 0.0f) {
        return 0;
    }
    d.x = to->x - from->x;
    d.z = to->z - from->z;
    func_80068368(&d);
    inv = 1.0f / d.y;
    mask = octant(func_80066FAC(d.x, d.z));
    p = &D_80093CD4[D_800A9664 * best];
    for (i = 0; i < D_800A9664; p++, r++, i++) {
        if (mask & *p) {
            if (r->slope == 0.0f) {
                if ((from->y <= r->y && r->y <= to->y) || (r->y <= from->y && to->y <= r->y)) {
                    hit.x = (r->y - from->y) * d.x * inv + from->x;
                    hit.y = r->y;
                    hit.z = (r->y - from->y) * d.z * inv + from->z;
                    if (r->x0 <= hit.x && hit.x <= r->x1 && r->z0 <= hit.z && hit.z <= r->z1) {
                        *out = r;
                        return 1;
                    }
                }
            } else {
                switch (r->type) {
                case 0:
                    rel.x = from->x - r->x1;
                    rel.y = from->y - r->y;
                    e.x = r->x0 - r->x1;
                    e.y = absf(r->slope * e.x);
                    e.z = r->z0 - r->z1;
                    den = e.x * d.y - e.y * d.x;
                    if (den != 0.0f) {
                        t = e.y * rel.x - e.x * rel.y;
                        t /= den;
                        hit.x = from->x + t * d.x;
                        hit.y = from->y + t * d.y;
                        hit.z = from->z + t * d.z;
                        if (r->x0 <= hit.x && hit.x <= r->x1 && r->z0 <= hit.z && hit.z <= r->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *out = r;
                            return 1;
                        }
                    }
                    break;
                case 1:
                    rel.x = from->x - r->x0;
                    rel.y = from->y - r->y;
                    e.x = r->x1 - r->x0;
                    e.y = absf(r->slope * e.x);
                    e.z = r->z1 - r->z0;
                    den = e.x * d.y - e.y * d.x;
                    if (den != 0.0f) {
                        t = e.y * rel.x - e.x * rel.y;
                        t /= den;
                        hit.x = from->x + t * d.x;
                        hit.y = from->y + t * d.y;
                        hit.z = from->z + t * d.z;
                        if (r->x0 <= hit.x && hit.x <= r->x1 && r->z0 <= hit.z && hit.z <= r->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *out = r;
                            return 1;
                        }
                    }
                    break;
                case 2:
                    rel.y = from->y - r->y;
                    rel.z = from->z - r->z1;
                    e.x = r->x0 - r->x1;
                    e.z = r->z0 - r->z1;
                    e.y = absf(r->slope * e.z);
                    den = e.z * d.y - e.y * d.z;
                    if (den != 0.0f) {
                        t = e.y * rel.z - e.z * rel.y;
                        t /= den;
                        hit.x = from->x + t * d.x;
                        hit.y = from->y + t * d.y;
                        hit.z = from->z + t * d.z;
                        if (r->x0 <= hit.x && hit.x <= r->x1 && r->z0 <= hit.z && hit.z <= r->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *out = r;
                            return 1;
                        }
                    }
                    break;
                default:
                    rel.y = from->y - r->y;
                    rel.z = from->z - r->z0;
                    e.x = r->x1 - r->x0;
                    e.z = r->z1 - r->z0;
                    e.y = absf(r->slope * e.z);
                    den = e.z * d.y - e.y * d.z;
                    if (den != 0.0f) {
                        t = e.y * rel.z - e.z * rel.y;
                        t /= den;
                        hit.x = from->x + t * d.x;
                        hit.y = from->y + t * d.y;
                        hit.z = from->z + t * d.z;
                        if (r->x0 <= hit.x && hit.x <= r->x1 && r->z0 <= hit.z && hit.z <= r->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *out = r;
                            return 1;
                        }
                    }
                    break;
                }
            }
        }
    }
    return 0;
}

