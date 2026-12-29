#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x; s16 y; s16 z; s16 pad; } Cell;
typedef struct Actor { u8 pad0[0x44]; f32 angle; } Actor;
typedef struct {
    s32 id; s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; V3 half;
    u8 pad1C; u8 flags; u8 pad1E[0x8A]; Actor *owner;
} Box;
typedef struct { f32 ox, oy, oz; s32 unkC; s32 unk10; s32 unk14; s32 w; s32 h; s32 size; s32 count; u8 *cells; } Grid;
extern Grid pathGridOriginX;
f32 cosRad(f32);
f32 sinRad(f32);

static inline void toCell(Cell *c) {
    c->x = c->x - pathGridOriginX.ox;
    c->z = c->z - pathGridOriginX.oz;
    if (c->x <= 0) c->x = 1;
    if (c->z <= 0) c->z = 1;
    c->x /= pathGridOriginX.size;
    if (c->x >= pathGridOriginX.w) c->x = pathGridOriginX.w - 1;
    c->z /= pathGridOriginX.size;
    if (c->z >= pathGridOriginX.h) c->z = pathGridOriginX.h - 1;
    c->y = c->x + c->z * pathGridOriginX.w;
}

/* Marks or clears the path-grid cells covered by a blocking box. The box's footprint is converted to grid cells, and for a rotated box each cell is tested against the box's half-extents. arg1 nonzero sets the blocked bit (2), zero clears it. */ void pathBoxSetBlocked(Box *arg0, u8 arg1) {
    Cell lo;
    Cell hi;
    V3 mid;
    V3 rot;
    V3 pos;
    f32 a, b, c;
    f32 dx, dz, dd;
    f32 start;
    f32 min, max;
    f32 r;
    s16 x, z;
    s32 row;

    if (arg0->flags & 4) {
        return;
    }
    if (arg0->flags & 2) {
        lo.x = arg0->x0;
        lo.z = arg0->z0;
        if (arg0->x1 < lo.x) {
            lo.x = arg0->x1;
            hi.x = arg0->x0;
        } else {
            hi.x = arg0->x1;
        }
        if (arg0->z1 < lo.z) {
            lo.z = arg0->z1;
            hi.z = arg0->z0;
        } else {
            hi.z = arg0->z1;
        }
        toCell(&lo);
        toCell(&hi);
        if (arg1) {
            mid.x = (arg0->x0 + arg0->x1) / 2.0f;
            mid.z = (arg0->z0 + arg0->z1) / 2.0f;
            pos.x = lo.x * pathGridOriginX.size + pathGridOriginX.ox - mid.x;
            pos.z = lo.z * pathGridOriginX.size + pathGridOriginX.oz - mid.z;
            rot.x = sinRad(arg0->owner->angle * 3.14159265358979323846 / 180.0);
            rot.z = cosRad(arg0->owner->angle * 3.14159265358979323846 / 180.0);
            if (arg0->half.z > arg0->half.x) {
                r = arg0->half.x;
                dx = pathGridOriginX.size * rot.z;
                dd = dx - pathGridOriginX.size * rot.x;
                start = pos.x * rot.z - pos.z * rot.x;
                dz = -pathGridOriginX.size * rot.x;
            } else {
                r = arg0->half.z;
                dz = pathGridOriginX.size * rot.z;
                dx = pathGridOriginX.size * rot.x;
                dd = dx + dz;
                start = pos.x * rot.x + pos.z * rot.z;
            }
            a = start + dx;
            b = start + dz;
            c = start + dd;
            min = max = 0.0f;
            pos.x = pos.z = start;
            if (a < pos.x) {
                min = dx;
                pos.x = a;
            }
            if (b < pos.x) {
                min = dz;
                pos.x = b;
            }
            if (c < pos.x) {
                min = dd;
            }
            if (a > pos.z) {
                max = dx;
                pos.z = a;
            }
            if (b > pos.z) {
                max = dz;
                pos.z = b;
            }
            if (c > pos.z) {
                max = dd;
            }
            pos.x = start;
            for (z = lo.z; z <= hi.z; z++) {
                start = pos.x;
                row = z * pathGridOriginX.w;
                for (x = lo.x; x <= hi.x; x++) {
                    a = start + min;
                    b = start + max;
                    if (a <= r && b >= -r) {
                        pathGridOriginX.cells[x + row] |= 2;
                    }
                    start += dx;
                }
                pos.x += dz;
            }
        } else {
            for (z = lo.z; z <= hi.z; z++) {
                row = z * pathGridOriginX.w;
                for (x = lo.x; x <= hi.x; x++) {
                    pathGridOriginX.cells[x + row] &= ~2;
                }
            }
        }
    }
}

