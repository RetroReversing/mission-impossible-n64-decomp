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

u16 func_80034B1C(Obj *o, u16 *out, u8 arg2) {
    Area *r;
    u16 n;
    u16 i;
    s16 best;
    s16 mask;
    u8 *p;

    n = 0;
    r = D_800B9944;
    best = findArea(1, o->pos.x, o->pos.z);
    if (best == -1) {
        if (arg2 == 0) {
            return 0;
        }
        best = findArea(1, o->f0C.x, o->f0C.z);
        if (best == -1) {
            return 0;
        }
        mask = octant(o->angle + 180.0f);
    } else {
        mask = octant(o->angle);
    }
    p = &D_80093CD4[D_800A9664 * best];
    for (i = 0; i < D_800A9664; p++, r++, i++) {
        if ((*p & mask) && func_80034748(r, o) && n < 20) {
            out[n++] = i;
        }
    }
    return n;
}

