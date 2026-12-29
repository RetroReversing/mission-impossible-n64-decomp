#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
typedef struct { f32 x, y, z; } V3f;
typedef struct {
    V3f pos;
    V3f prevPos;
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

extern u32 areaCount;
extern Area *areaTable;
extern u8 *roomVisibilityMasks;
u8 objHitsArea(Area *r, Obj *o);

static inline s16 findArea(u8 wantHighest, s32 x, s32 z) {
    s16 best;
    u16 i;
    Area *r;
    Area *b;

    best = -1;
    r = areaTable;
    b = r;
    for (i = 0; i < areaCount; r++, i++) {
        if (r->x0 < x && r->x1 >= x && r->z0 < z && r->z1 >= z) {
            if (wantHighest == 0) {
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

/* Collects up to 20 area boxes around the object into out, keeping the ones whose octant mask matches the object's facing. When the object is not inside any area and tryPrevPos is set, it looks from its previous position facing the other way. Returns the count. */
u16 collectAreaBoxes(Obj *o, u16 *out, u8 tryPrevPos) {
    Area *r;
    u16 n;
    u16 i;
    s16 best;
    s16 mask;
    u8 *p;

    n = 0;
    r = areaTable;
    best = findArea(1, o->pos.x, o->pos.z);
    if (best == -1) {
        if (tryPrevPos == 0) {
            return 0;
        }
        best = findArea(1, o->prevPos.x, o->prevPos.z);
        if (best == -1) {
            return 0;
        }
        mask = octant(o->angle + 180.0f);
    } else {
        mask = octant(o->angle);
    }
    p = &roomVisibilityMasks[areaCount * best];
    for (i = 0; i < areaCount; p++, r++, i++) {
        if ((*p & mask) && objHitsArea(r, o) && n < 20) {
            out[n++] = i;
        }
    }
    return n;
}
