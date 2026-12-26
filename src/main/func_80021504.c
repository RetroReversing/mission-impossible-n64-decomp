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
s32 func_80002624(void *, s32);
u16 func_8000EB20(void);
s32 func_8003C348(s32);
s32 func_8003D330(void);
void func_800209A8(f32 *, f32 *);
f32 func_800671E0(f32);
f32 func_800672E0(f32);

static inline f32 beyond(f32 v, f32 h) {
    if (v < 0.0f) {
        return -v - h;
    }
    return v - h;
}

u8 func_80021504(Actor *arg0, Box *arg1, f32 arg2, V3 *arg3, V3 *arg4) {
    V3 mid;
    V3 d;
    V3 rot;
    V3 next;
    V3 size;
    V3 out;
    V3 rcur;
    V3 rnext;
    V3 gap;
    V3 cur;
    Body *body;
    f32 pad;
    f32 a;
    f32 w;
    f32 lim;
    f32 lim2;
    s32 k;

    body = arg0->body;
    if (arg4->y < arg1->y0) {
        return 0;
    }
    if (func_8000EB20() == 0 || ((func_8000EB20() & 0x20) && func_8000EB20() < 0x40 && !(func_8000EB20() & 1))) {
        pad = 35.0f;
    } else {
        pad = 0.0f;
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
    } else {
        k = 10;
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
    if ((u8) func_8003C348(0x100000) && arg0 == (Actor *) func_8003D330()) {
        w = arg4->x * rot.z - arg4->z * rot.x;
        if (w < 0.0f) {
            w = -w;
        }
        size.x = w;
        w = arg4->x * rot.x + arg4->z * rot.z;
        if (w < 0.0f) {
            w = -w;
        }
        size.z = w;
    } else {
        size.x = size.z = arg4->z;
    }
    d.x = cur.x - mid.x;
    d.z = cur.z - mid.z;
    rcur.x = d.x * rot.z - d.z * rot.x;
    rcur.z = d.x * rot.x + d.z * rot.z;
    gap.x = beyond(rnext.x, arg1->half.x);
    gap.z = beyond(rnext.z, arg1->half.z);
    out.x = arg3->x;
    out.z = arg3->z;
    if (gap.x < size.x && gap.z < size.z) {
        if ((arg1->flags & 2) && (arg0 == (Actor *) func_8003D330() || (u8) func_80002624(arg0, 2))) {
            if (gap.x > gap.z) {
                if (rcur.x < 0.0f) {
                    f32 p = size.x + 3.0f - gap.x;
                    out.x = out.x - p * rot.z;
                    out.z = out.z + p * rot.x;
                    func_800209A8(&out.x, &arg3->x);
                } else {
                    f32 p = size.x + 3.0f - gap.x;
                    out.x = out.x + p * rot.z;
                    out.z = out.z - p * rot.x;
                    func_800209A8(&out.x, &arg3->x);
                }
            } else {
                if (rcur.z < 0.0f) {
                    f32 p = size.z + 3.0f - gap.z;
                    out.x = out.x - p * rot.x;
                    out.z = out.z - p * rot.z;
                    func_800209A8(&out.x, &arg3->x);
                } else {
                    f32 p = size.z + 3.0f - gap.z;
                    out.x = out.x + p * rot.x;
                    out.z = out.z + p * rot.z;
                    func_800209A8(&out.x, &arg3->x);
                }
            }
        }
        return 1;
    }
    return 0;
}

