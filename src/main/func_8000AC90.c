#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct Ent Ent;
typedef struct {
    s16 x0, y0;
    u16 x1, y1;
    s16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 cur;
    u16 last;
    Ent *obj;
    s16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { u8 pad0[0x62]; u16 f62; u8 pad64[8]; u16 f6C; u8 pad6E[0x1E]; u16 f8C; } Anim;
struct Ent { s32 f0; Anim *anim; Path *path; s32 fC; s16 f10; u8 f12; u8 pad13[5]; V3f pos; u8 pad24[0x20]; f32 angle; };
extern s32 D_800A8E8C;
extern s32 D_800B9928;
extern s32 D_800861B0;
extern s32 D_8008620C;
extern s32 D_800A98C0;
extern u8 D_800A9204;
extern u8 *D_800A9238;
extern f32 D_800A9210;
extern f32 D_800A9218;
extern s32 D_800A9230;
s32 func_800025F0(void *, s32);
f32 func_80003A14(void *);
f32 func_80003A24(void *);
void func_80003C28(void *, s16, s16);
s32 func_80007768(Path *);
s32 func_80008598(u16, f32, s32);
s32 func_80008834(u16, f32, s32);
s32 func_80008A88(Path *);
s32 func_80008BE0(V3f *, u16);
void func_80008E44(s32);
void func_8000C00C(void *, void *);
s32 func_8000C090(void *);
s32 func_8000C314(f32);
s32 func_8000C3A4(f32);
s32 func_8000C434(u16, u16);
void func_8000C488(s32, u16 *, u16 *);
f32 func_8000C534(void *, void *);
s32 func_8003D330(void);
s32 func_8003DE34(void);
void func_80053764(void *, s32, u8, u16);
f32 func_80054560(s32);
f32 func_80066FAC(f32, f32);
f32 func_80067D04(f32);
u8 func_80067AB0(f32, s16, s16, f32, s16, s16);
void func_80076894(void *, void *, s32);

static inline void insert(Path *p, s16 v) {
    s16 buf[0x100];
    u16 i;

    if (p->n < D_800A98C0 - 2) {
        for (i = 0; i < p->cur; i++) {
            buf[i] = p->route[i];
        }
        buf[i++] = v;
        p->n++;
        for (; i < p->n; i++) {
            buf[i] = p->route[i - 1];
        }
        func_80076894(p->route, buf, p->n * 2);
    }
}

void func_8000AC90(Ent *e) {
    V3f a;
    V3f b;
    Path *p;
    s32 t;
    s32 v;
    u16 cell;
    s16 dir;
    s16 sp;

    p = e->path;
    if (p->cur == p->n || p->cur == 0xFFFF) {
        return;
    }
    a.x = func_80003A14(e);
    a.z = func_80003A24(e);
    if (func_8000C534(&a, &p->obj->pos) < D_800A8E8C) {
        b.x = func_80003A14(p->obj);
        b.z = func_80003A24(p->obj);
        if (a.x != b.x && a.z != b.z) {
            func_80003C28(e, func_80067D04(-(func_80066FAC(b.z - a.z, b.x - a.x) * 180.0f / 3.14159265358979323846) + 90.0), 0);
        }
        p->cur = p->n;
        if (p->f24 == -1) {
            t = e->anim->f62 != 0 ? e->anim->f8C : e->anim->f6C;
            if (p->f20 != t) {
                if (e->anim != NULL) {
                    func_80053764(e->anim, p->f20, 1, 10);
                }
                p->f24 = t;
            }
        }
        return;
    }
    if (func_80008BE0(&a, p->last) || func_80008BE0(&a, p->cell)) {
            p->x0 = func_8000C314(a.x);
            p->y0 = func_8000C3A4(a.z);
            p->x1 = func_8000C314(func_80003A14(p->obj));
            p->y1 = func_8000C3A4(func_80003A24(p->obj));
            p->cell = p->last = func_8000C434(p->x1, p->y1);
            func_80008E44(D_800B9928);
            p->n = 0;
            p->x1 = p->cell % D_800861B0;
            p->y1 = p->cell / D_800861B0;
            if (func_80007768(p)) {
                p->cell = func_8000C434(p->x1, p->y1);
                D_8008620C = 0;
                if ((u8)func_80008A88(p)) {
                    p->cur = 1;
                }
            }
            p->f1C = 0;
            if (p->n == 0) {
        func_8000C00C(e, p);
        return;
            }
    } else if (p->n == 0) {
        func_8000C00C(e, p);
        return;
    }
    cell = func_8000C090(&e->pos);
    if (D_800A9204 & 0x20) {
        dir = -1;
    } else {
        dir = func_80008598(cell, e->angle, 2);
    }
    if (dir == -1) {
        if (p->f24 != -1) {
            if (!(D_800A9204 & 0x20)) {
                if (func_80008598(cell, e->angle, 8) != -1) {
                    return;
                }
            }
            if (e->anim != NULL) {
                func_80053764(e->anim, p->f24, 1, 10);
            }
            p->f24 = -1;
        }
        v = func_80008598(cell, e->angle, 4);
        if (v != -1 && v != p->route[p->cur] && v != p->route[p->n - 1]) {
            if (!(D_800A9238[v] & 0x1E)) {
                insert(p, v);
            } else {
                s32 w = func_80008834(cell, e->angle, 4);
                insert(p, w);
                p->f1C = w;
            }
        }
        if (func_80008BE0(&a, p->route[p->cur])) {
            p->cur++;
            p->f1C = 0;
        }
        if (p->cur < p->n && p->route[p->cur] == p->route[p->cur + 1]) {
            p->cur++;
            p->f1C = 0;
        }
        if (p->cur > p->n) {
            p->cur = p->n;
            return;
        }
        {
            u16 x, y;

            func_8000C488(p->route[p->cur], &x, &y);
            if (p->f1C == 0 || p->f1C == cell) {
                b.x = x * (f32)D_800A9230 + D_800A9210 + (f32)D_800A9230 / 2.0f;
                b.z = y * (f32)D_800A9230 + D_800A9218 + (f32)D_800A9230 / 2.0f;
            } else {
                s32 t = cell - p->f1C;
                if (t == -1 || t == -D_800861B0 - 1) {
                    b.x = x * (f32)D_800A9230 + D_800A9210 + (f32)D_800A9230 / 2.0f;
                    b.z = y * (f32)D_800A9230 + D_800A9218;
                } else if (t == 1 || t == D_800861B0 - 1) {
                    b.x = x * (f32)D_800A9230 + D_800A9210 + (f32)D_800A9230 / 2.0f;
                    b.z = y * (f32)D_800A9230 + D_800A9218 + (f32)D_800A9230;
                } else if (t == D_800861B0 || t == D_800861B0 + 1) {
                    b.x = x * (f32)D_800A9230 + D_800A9210;
                    b.z = y * (f32)D_800A9230 + D_800A9218 + (f32)D_800A9230 / 2.0f;
                } else if (t == -D_800861B0 || t == -D_800861B0 + 1) {
                    b.x = x * (f32)D_800A9230 + D_800A9210 + (f32)D_800A9230;
                    b.z = y * (f32)D_800A9230 + D_800A9218 + (f32)D_800A9230 / 2.0f;
                } else {
                    b.x = x * (f32)D_800A9230 + D_800A9210 + (f32)D_800A9230 / 2.0f;
                    b.z = y * (f32)D_800A9230 + D_800A9218 + (f32)D_800A9230 / 2.0f;
                }
            }
        }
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

