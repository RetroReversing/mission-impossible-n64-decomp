#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x18]; s16 x; s16 y; s16 z; } Body;
struct Actor;
typedef struct {
    u8 pad0[4]; s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; V3 half;
    u8 pad1C; u8 flags; u8 pad1E[0x8A]; struct Actor *owner;
} Box;
typedef struct Actor {
    s32 unk0; Body *body; u8 pad8[0xA]; u8 type; u8 active; u8 pad14[4]; V3 pos;
    u8 pad24[0x20]; f32 angle; u8 pad48[0x14]; struct Actor *hit; struct Actor *under;
} Actor;
typedef struct {
    V3 a; V3 b; V3 ab; V3 hit; V3 p30; V3 p3C; V3 p48; f32 p54; V3 at; V3 d; f32 p70[6]; f32 ang; f32 len;
} Ray;
u16 func_8000EB20(void);
s32 func_8003C348(s32);
s32 func_8003D330(void);
void func_800209A8(f32 *, f32 *);
V3 func_800224A8(Actor *, Ray *, s32);
void func_8002575C(Ray *, f32 *, f32 *);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

u8 func_80020B5C(Actor *arg0, Box *arg1, f32 arg2, V3 *arg3, V3 *arg4) {
    Ray ray;
    V3 mid;
    V3 d;
    V3 rot;
    V3 next;
    V3 out;
    V3 size;
    V3 rcur;
    V3 rnext;
    V3 cur;
    Body *body;
    f32 pad;
    f32 a;
    f32 lim;
    f32 lim2;
    f32 hx;
    f32 hz;
    s32 k;
    s32 side;

    body = arg0->body;
    if (func_8000EB20() == 0 || ((func_8000EB20() & 0x20) && func_8000EB20() < 0x40 && !(func_8000EB20() & 1))) {
        pad = 35.0f;
    } else {
        pad = 0.0f;
    }
    if (arg4->y < arg1->y0) {
        return 0;
    }
    mid.x = (arg1->x0 + arg1->x1) / 2.0f;
    mid.z = (arg1->z0 + arg1->z1) / 2.0f;
    cur.x = (arg0->pos.x + body->x) / 2.0f;
    cur.z = (arg0->pos.z + body->z) / 2.0f;
    next.x = cur.x + arg3->x;
    next.z = cur.z + arg3->z;
    a = arg1->owner->angle * 3.14159265358979323846 / 180.0;
    rot.x = func_800672E0(a);
    rot.z = func_800671E0(a);
    d.x = next.x - mid.x;
    d.z = next.z - mid.z;
    rnext.x = d.x * rot.z - d.z * rot.x;
    rnext.z = d.x * rot.x + d.z * rot.z;
    if (arg0 == (Actor *) func_8003D330() && (u8) func_8003C348(0x100000)) {
        k = 0;
    } else if (arg0 == (Actor *) func_8003D330()) {
        k = 10;
    } else {
        k = 20;
    }
    if (arg1->y1 - k <= arg2) {
        if (arg1->flags & 2) {
            lim = arg1->half.x + pad;
            if (rnext.x < 0.0f) {
                if (!(-rnext.x < lim)) {
                    return 0;
                }
            } else if (!(rnext.x < lim)) {
                return 0;
            }
            lim2 = arg1->half.z + pad;
            if (rnext.z < 0.0f) {
                if (!(-rnext.z < lim2)) {
                    return 0;
                }
            } else if (!(rnext.z < lim2)) {
                return 0;
            }
            if (arg0->under == NULL || ((Box *) arg0->under->body)->y1 < arg1->y1) {
                arg0->under = arg1->owner;
            }
        }
        return 0;
    }
    size.x = size.z = arg4->z;
    hx = arg1->half.x + size.x;
    hz = arg1->half.z + size.z;
    d.x = cur.x - mid.x;
    d.z = cur.z - mid.z;
    rcur.x = d.x * rot.z - d.z * rot.x;
    rcur.z = d.x * rot.x + d.z * rot.z;
    if (arg0 != (Actor *) func_8003D330()) {
        return 0;
    }
    if ((u8) func_8003C348(0x100000)) {
        return 0;
    }
    if (rcur.x > hx && rnext.x > hx) {
        return 0;
    }
    if (rcur.x < -hx && rnext.x < -hx) {
        return 0;
    }
    if (rcur.z > hz && rnext.z > hz) {
        return 0;
    }
    if (rcur.z < -hz && rnext.z < -hz) {
        return 0;
    }
    if (ABS(arg3->x) > 0.01f || ABS(arg3->z) > 0.01f) {
        arg1->half.x = hx;
        arg1->half.z = hz;
        next.y = arg0->pos.y;
        cur.y = arg0->pos.y;
        func_8002575C(&ray, &cur.x, &next.x);
        ray.hit = func_800224A8(arg1->owner, &ray, 0);
        arg1->half.x -= size.x;
        arg1->half.z -= size.z;
        if (ray.hit.x != -1.0f && ray.hit.x <= ray.ab.x && ray.hit.z <= ray.ab.z) {
            V3 rel;

            side = 0;
            if (!(arg1->flags & 2)) {
                return 1;
            }
            d.x = arg1->owner->pos.x - mid.x;
            d.z = arg1->owner->pos.z - mid.z;
            rel.x = d.x * rot.z - d.z * rot.x;
            rel.z = d.x * rot.x + d.z * rot.z;
            ray.at.x += rel.x;
            ray.at.z += rel.z;
            if (ABS(ray.at.x + arg1->half.x + size.x) < 0.01f) {
                side |= 1;
                ray.at.x -= 3.0f;
            }
            if (ABS(ray.at.x - (arg1->half.x + size.x)) < 0.01f) {
                side |= 1;
                ray.at.x += 3.0f;
            }
            if (ABS(ray.at.z + arg1->half.z + size.z) < 0.01f) {
                side |= 2;
                ray.at.z -= 3.0f;
            }
            if (ABS(ray.at.z - (arg1->half.z + size.z)) < 0.01f) {
                side |= 2;
                ray.at.z += 3.0f;
            }
            if (!(side & 2)) {
                ray.at.z = rnext.z;
            }
            if (!(side & 1)) {
                ray.at.x = rnext.x;
            }
            out.x = ray.at.x * rot.z + ray.at.z * rot.x;
            out.z = ray.at.z * rot.z - ray.at.x * rot.x;
            out.x += mid.x - cur.x;
            out.z += mid.z - cur.z;
            func_800209A8(&out.x, &arg3->x);
            return 1;
        }
    }
    return 0;
}

