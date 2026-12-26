#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x, y, z; } S3;
typedef struct { s16 x, y; } S2;
typedef struct { s32 p0; s16 p4, h6; s16 p8[2]; s16 hC; s16 pE; f32 f10; f32 f14; f32 f18; u8 p1C[8]; s16 h24, h26, h28; u8 p2A[0x1A]; f32 f44; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0xA]; u8 kind; u8 h13; u8 p14[4]; V pos; u8 p24[0x20]; f32 ang; u8 p48[0x36]; u8 side; } Obj;
typedef struct { V a; V b; V best; V cur; V p30; u8 p3C[0x10]; V out; V hit; V dir; u8 p70[0xC]; u16 area; u16 box; u16 side; u8 p82[6]; f32 ang; f32 len; } R;
typedef struct { s16 x, y, z; void *obj; s16 area; u8 side; } Hit;
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))
extern u8 D_800BA8FA;
extern u8 D_800A7A50;
extern f32 D_800BA978;
extern Obj *D_800A9684;
u8 func_80002624(void *, s32);
Obj **func_80003620(void);
s16 func_8000362C(void);
u8 func_80003B2C(Obj *);
u16 func_8000EB20(void);
void func_8000EC48(f32 *, f32 *, f32 *);
u8 func_80022230(Obj *, R *, f32 *, s32);
V func_800224A8(Obj *, R *, s32);
V func_800230C4(Obj *, R *);
u8 func_800240BC(u8, R *, u8, u8);
void func_8002549C(s16, s16 *, s16 *, R *, Obj *, s32);
s8 func_8003A560(void);
void func_8003A56C(u16, S3 *, S3 *);
void func_8003C3C8(S2 *);
Obj *func_8003D330(void);
void func_80043914(Obj *, Hit *, R *, f32);
u8 func_80055234(void);
f32 func_800671E0(f32);
f32 func_800672E0(f32);

static inline s32 isA(s16 id) { return ((u16)id >> 5) & 1 & (id < 0x40); }
Obj *func_800236A4(Obj *o, s32 spread) {
    R r;
    Hit h;
    V p;
    V dir;
    S2 sc;
    S3 c0;
    S3 c1;
    V d;
    V hitA;
    V hitB;
    Obj **list;
    Obj *t;
    Obj *found;
    f32 dist;
    f32 dy;
    s16 id;
    u16 i;
    u16 n;
    u16 j;
    u32 uid;
    Info *info;

    dist = 3000.0f;
    found = NULL;
    h.obj = (void *)-1;
    id = func_8000EB20();
    if (o == NULL) {
        func_8000EC48(&p.x, &p.y, &p.z);
        func_8003C3C8(&sc);
        dist = 10000.0f;
        r.a.x = p.x;
        r.a.y = p.y;
        r.a.z = p.z;
    } else {
        if (o->h13 == 0) {
            D_800BA8FA = 1;
        } else {
            D_800A7A50 = 1;
        }
        if (o->kind == 1) {
            dir.y = o->ang * 3.14159265358979323846 / 180.0;
            dir.x = func_800672E0(dir.y);
            dir.z = func_800671E0(dir.y);
            info = o->info;
            d.x = info->f10 * 2.0f;
            d.z = info->f18 * 2.0f;
            if (info->f10 > info->f18) {
                d.z = 0.0f;
            } else {
                d.x = 0.0f;
            }
            r.a.x = d.x * dir.z + d.z * dir.x + o->pos.x;
            r.a.z = -d.x * dir.x + d.z * dir.z + o->pos.z;
            r.a.y = (info->h6 + info->hC) / 2;
        } else if (o->h13 == 0) {
            uid = (u16)id;
            if (((uid >> 5) & 1 & (id < 0x40)) || ((uid >> 8) & 1 & (id < 0x200))) {
                dist = D_800BA978;
                func_8000EC48(&p.x, &p.y, &p.z);
                func_8003C3C8(&sc);
                r.a.x = p.x;
                r.a.y = p.y;
                r.a.z = p.z;
            } else {
                r.a.x = o->info->h24;
                r.a.y = o->info->h26;
                r.a.z = o->info->h28;
                dist = D_800BA978;
            }
        } else {
            r.a.x = o->pos.x;
            if (!func_80003B2C(o)) {
                if (o->pos.y < o->info->h26) {
                    r.a.y = o->info->h26;
                } else {
                    r.a.y = o->pos.y + 20.0f;
                }
            } else {
                r.a.y = o->info->h26;
            }
            r.a.z = o->pos.z;
        }
    }
    r.best.x = r.best.z = dist;
    func_8002549C(id, &sc.x, &sc.y, &r, o, spread);
    list = func_80003620();
    for (i = 0; i < func_8000362C(); i++) {
        t = *list;
        if ((func_80003B2C(t) || D_800A9684 == t) && t->kind < 2 && t != o && func_80022230(t, &r, &r.ang, 1)) {
            if (t->kind == 1) {
                hitA = func_800224A8(t, &r, 1);
                r.cur = hitA;
            } else {
                if (func_80002624(t, 0x400) && o->h13 != 0) continue;
                if (func_80055234() == 1 && D_800A9684 == t && o != NULL) {
                    r.cur.x = ABS(D_800A9684->pos.x - r.a.x);
                    r.cur.z = ABS(D_800A9684->pos.z - r.a.z);
                    r.hit.x = 0.0f;
                    r.hit.y = t->pos.y;
                    r.hit.z = 0.0f;
                    t->side = 8;
                } else if (func_80055234() == 0 && func_8003D330() == o && (!(((u16)id >> 5) & 1) || id >= 0x40)) {
                    dy = o->pos.y - t->pos.y;
                    if (ABS(dy) > 240.0f) {
                        r.cur.x = -1.0f;
                    } else {
                        Info *info = t->info;

                        r.cur.x = ABS(t->pos.x + info->f44 - r.a.x);
                        r.cur.z = ABS(t->pos.z + info->f44 - r.a.z);
                        r.hit.x = 0.0f;
                        r.hit.y = t->pos.y;
                        r.hit.z = 0.0f;
                        t->side = 8;
                    }
                } else {
                    hitB = func_800230C4(t, &r);
                    r.cur = hitB;
                }
            }
            if (r.cur.x != -1.0f && r.cur.x <= r.best.x && r.cur.z <= r.best.z) {
                r.hit.y -= t->pos.y;
                r.best.x = r.cur.x;
                r.best.z = r.cur.z;
                h.x = r.out.x = (s16)r.hit.x;
                h.y = r.out.y = (s16)r.hit.y;
                h.z = r.out.z = (s16)r.hit.z;
                if (t->kind == 1) {
                    h.side = r.side;
                } else {
                    h.side = 8;
                }
                found = t;
                h.obj = t;
            }
        }
        list++;
    }
    r.len = dist;
    r.p30.x = r.a.x;
    r.p30.y = r.a.y;
    r.p30.z = r.a.z;
    if (func_800240BC(0, &r, 0, 0)) {
        found = NULL;
        h.obj = NULL;
        h.x = r.out.x;
        h.y = r.out.y;
        h.z = r.out.z;
        h.side = r.side;
        h.area = r.area;
        h.side &= 0x7F;
        if (o != NULL && o->h13 != 0 && (h.side & 0xF)) {
            h.side = (h.side & 0xF) | 0x40;
        }
    }
    if (r.best.x >= dist) {
        h.side = 0;
    }
    func_80043914(o, &h, &r, dist);
    if (r.best.x >= dist) {
        n = func_8003A560();
        if (n != 0 && r.dir.y != 0.0f) {
            for (j = 0; j < n; j++) {
                func_8003A56C(j, &c0, &c1);
                p.x = (c0.y - r.a.y) / r.dir.y;
                r.hit.x = r.a.x + p.x * r.dir.x;
                if (r.hit.x >= c0.x && r.hit.x <= c1.x) {
                    r.hit.z = r.a.z + p.x * r.dir.z;
                    if (r.hit.z >= c0.z && r.hit.z <= c1.z) {
                        r.cur.x = ABS(r.hit.x - r.a.x);
                        r.cur.z = ABS(r.hit.z - r.a.z);
                        if (r.cur.x < dist && r.cur.z < dist) {
                            h.x = r.hit.x;
                            h.y = c0.y;
                            h.z = r.hit.z;
                            h.side = 0x80;
                            h.area = 0;
                            h.obj = NULL;
                            func_80043914(o, &h, &r, dist);
                            return NULL;
                        }
                    }
                }
            }
        }
    }
    return found;
}

