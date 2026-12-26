#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct {
    s16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 cur;
    s32 f14;
    void *obj;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { u8 pad0[0x62]; u16 f62; u8 pad64[8]; u16 f6C; u8 pad6E[0x1E]; u16 f8C; } Anim;
typedef struct { s32 f0; Anim *anim; Path *path; s32 fC; s16 f10; u8 f12; u8 pad13[0x31]; f32 angle; } Ent;
extern s32 D_800A8E8C;
s32 func_800025F0(void *, s32);
f32 func_80003A14(void *);
f32 func_80003A24(void *);
void func_80003C28(void *, s16, s16);
f32 func_8000C534(void *, void *);
s32 func_8003D330(void);
s32 func_8003DE34(void);
void func_80053764(void *, s32, u8, u16);
f32 func_80054560(s32);
f32 func_80066FAC(f32, f32);
u8 func_80067AB0(f32, s16, s16, f32, s16, s16);

static inline u8 near(V3f *a, V3f *b) {
    if ((b->x - a->x) * (b->x - a->x) + (b->z - a->z) * (b->z - a->z) < 600.0f) {
        return 1;
    }
    return 0;
}

void func_80009DC8(Ent *e) {
    V3f a;
    V3f b;
    V3f c;
    Path *p;
    f32 d;
    s32 t;
    s16 sp;

    p = e->path;
    if (p->cur == p->n || p->cur == 0xFFFF) {
        return;
    }
    a.x = func_80003A14(e);
    a.z = func_80003A24(e);
    if (p->cur == p->n - 2) {
        c.x = p->route[p->cur];
        c.z = p->route[p->cur + 1];
        if (near(&a, &c)) {
            p->cur = p->n;
            return;
        }
    }
    if (!(u8)func_8003DE34()) {
        d = func_8000C534((void *)(func_8003D330() + 0x18), &a);
    } else {
        d = 10000.0f;
    }
    if ((s32)e == func_8003D330()
        || !func_80067AB0(90.0f, a.x, a.z, e->angle, func_80003A14((void *)func_8003D330()), func_80003A24((void *)func_8003D330()))
        || !(d < D_800A8E8C)) {
        if (p->f24 != -1) {
            if (e->anim != NULL) {
                func_80053764(e->anim, p->f24, 1, 10);
            }
            p->f24 = -1;
        }
        c.x = p->route[p->cur];
        c.z = p->route[p->cur + 1];
        if (near(&a, &c)) {
            p->cur += 2;
        }
        if (p->cur > p->n) {
            p->cur = p->n;
            return;
        }
        b.x = p->route[p->cur];
        b.z = p->route[p->cur + 1];
        if (a.x != b.x || a.z != b.z) {
            sp = 10;
            if (func_80054560(e->anim->f6C) < 4.0f) {
                sp = 20;
            }
            if (!(u8)func_800025F0(e, 4)) {
                func_80003C28(e, -(func_80066FAC(b.z - a.z, b.x - a.x) * 180.0f / 3.14159265358979323846) + 90.0, sp);
            }
        }
    } else {
        if (p->f24 == -1) {
            t = e->anim->f62 != 0 ? e->anim->f8C : e->anim->f6C;
            if (p->f20 != t) {
                if (e->anim != NULL) {
                    func_80053764(e->anim, p->f20, 1, 10);
                }
                p->f24 = t;
            }
        }
    }
}

