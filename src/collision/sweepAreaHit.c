#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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

extern u32 areaCount;
extern Area *areaTable;
extern u8 *roomVisibilityMasks;
u8 objHitsArea(Area *r, Obj *o);

static inline s16 findArea(u8 arg0, s32 arg1, s32 arg2) {
    s16 best;
    u16 i;
    Area *r;
    Area *b;

    best = -1;
    r = areaTable;
    b = r;
    for (i = 0; i < areaCount; r++, i++) {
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
void normalizeVec3(V3f *v);
f32 atan2Rad(f32 x, f32 z);
static inline f32 absf(f32 x) { return x < 0.0f ? -x : x; }

/* Tests the segment from..to against the areas the start point can see, returning 1 and the first area hit in *outArea, else 0. */
u8 sweepAreaHit(V3f *from, V3f *to, Area **outArea) {
    V3f dir;
    V3f hit;
    V3f edge;
    V3f relOrigin;
    Area *area;
    f32 invDy;
    f32 denom;
    f32 tParam;
    s16 bestArea;
    s16 octantMask;
    u16 i;
    u8 *maskPtr;

    area = areaTable;
    bestArea = findArea(1, from->x, from->z);
    if (bestArea == -1) {
        return 0;
    }
    dir.y = to->y - from->y;
    if (dir.y == 0.0f) {
        return 0;
    }
    dir.x = to->x - from->x;
    dir.z = to->z - from->z;
    normalizeVec3(&dir);
    invDy = 1.0f / dir.y;
    octantMask = octant(atan2Rad(dir.x, dir.z));
    maskPtr = &roomVisibilityMasks[areaCount * bestArea];
    for (i = 0; i < areaCount; maskPtr++, area++, i++) {
        if (octantMask & *maskPtr) {
            if (area->slope == 0.0f) {
                if ((from->y <= area->y && area->y <= to->y) || (area->y <= from->y && to->y <= area->y)) {
                    hit.x = (area->y - from->y) * dir.x * invDy + from->x;
                    hit.y = area->y;
                    hit.z = (area->y - from->y) * dir.z * invDy + from->z;
                    if (area->x0 <= hit.x && hit.x <= area->x1 && area->z0 <= hit.z && hit.z <= area->z1) {
                        *outArea = area;
                        return 1;
                    }
                }
            } else {
                switch (area->type) {
                case 0:
                    relOrigin.x = from->x - area->x1;
                    relOrigin.y = from->y - area->y;
                    edge.x = area->x0 - area->x1;
                    edge.y = absf(area->slope * edge.x);
                    edge.z = area->z0 - area->z1;
                    denom = edge.x * dir.y - edge.y * dir.x;
                    if (denom != 0.0f) {
                        tParam = edge.y * relOrigin.x - edge.x * relOrigin.y;
                        tParam /= denom;
                        hit.x = from->x + tParam * dir.x;
                        hit.y = from->y + tParam * dir.y;
                        hit.z = from->z + tParam * dir.z;
                        if (area->x0 <= hit.x && hit.x <= area->x1 && area->z0 <= hit.z && hit.z <= area->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *outArea = area;
                            return 1;
                        }
                    }
                    break;
                case 1:
                    relOrigin.x = from->x - area->x0;
                    relOrigin.y = from->y - area->y;
                    edge.x = area->x1 - area->x0;
                    edge.y = absf(area->slope * edge.x);
                    edge.z = area->z1 - area->z0;
                    denom = edge.x * dir.y - edge.y * dir.x;
                    if (denom != 0.0f) {
                        tParam = edge.y * relOrigin.x - edge.x * relOrigin.y;
                        tParam /= denom;
                        hit.x = from->x + tParam * dir.x;
                        hit.y = from->y + tParam * dir.y;
                        hit.z = from->z + tParam * dir.z;
                        if (area->x0 <= hit.x && hit.x <= area->x1 && area->z0 <= hit.z && hit.z <= area->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *outArea = area;
                            return 1;
                        }
                    }
                    break;
                case 2:
                    relOrigin.y = from->y - area->y;
                    relOrigin.z = from->z - area->z1;
                    edge.x = area->x0 - area->x1;
                    edge.z = area->z0 - area->z1;
                    edge.y = absf(area->slope * edge.z);
                    denom = edge.z * dir.y - edge.y * dir.z;
                    if (denom != 0.0f) {
                        tParam = edge.y * relOrigin.z - edge.z * relOrigin.y;
                        tParam /= denom;
                        hit.x = from->x + tParam * dir.x;
                        hit.y = from->y + tParam * dir.y;
                        hit.z = from->z + tParam * dir.z;
                        if (area->x0 <= hit.x && hit.x <= area->x1 && area->z0 <= hit.z && hit.z <= area->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *outArea = area;
                            return 1;
                        }
                    }
                    break;
                default:
                    relOrigin.y = from->y - area->y;
                    relOrigin.z = from->z - area->z0;
                    edge.x = area->x1 - area->x0;
                    edge.z = area->z1 - area->z0;
                    edge.y = absf(area->slope * edge.z);
                    denom = edge.z * dir.y - edge.y * dir.z;
                    if (denom != 0.0f) {
                        tParam = edge.y * relOrigin.z - edge.z * relOrigin.y;
                        tParam /= denom;
                        hit.x = from->x + tParam * dir.x;
                        hit.y = from->y + tParam * dir.y;
                        hit.z = from->z + tParam * dir.z;
                        if (area->x0 <= hit.x && hit.x <= area->x1 && area->z0 <= hit.z && hit.z <= area->z1
                            && MIN(from->y, to->y) <= hit.y && hit.y <= MAX(from->y, to->y)) {
                            *outArea = area;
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
