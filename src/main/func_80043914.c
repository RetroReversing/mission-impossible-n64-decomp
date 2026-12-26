#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x, y, z; } S3;
typedef struct { u8 r, g, b; } Trio;
typedef struct { s32 p0; s16 p4, h6; s16 p8[2]; u16 id; s16 pE; f32 f10; f32 f14; f32 f18; u8 p1C[8]; s16 h24, h26, h28; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0xA]; u8 kind; u8 h13; u8 p14[4]; V pos; u8 p24[0x20]; f32 ang; u8 p48[0x36]; u8 side; } Obj;
typedef struct { V a; V b; V best; V cur; V p30; u8 p3C[0x10]; V out; V hit; V dir; u8 p70[0xC]; u16 area; u16 box; u16 side; u8 p82[6]; f32 ang; f32 len; } R;
typedef struct { s16 x, y, z; Obj *obj; s16 area; u8 side; u8 frame; } Hit;
typedef struct { u16 id; S3 a; S3 b; } Src;
extern s32 D_80000300;
typedef struct { Hit e[50]; s16 n; s16 next; } Decals;
typedef struct { Hit e[7]; s16 n; s16 next; } Flashes;
extern Decals D_80095BC0;
extern Flashes D_80095EE8;
void func_80029B64(void *, f32, f32, s16, s16, s32);
void func_8002E4F8(Obj *, s32, s16, s16, s16);
void *func_80030490(s16, s16, S3 *, Trio *, s16, f32, s16, s16, s8);
s16 func_80039CC0(Src *, s16, s16, s16, s16, s16);
void func_8003A4D8(S3 *, s16);
Obj *func_8003D330(void);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
s32 func_80082E90(void);

#define ADD_DECAL(h) \
    D_80095BC0.e[D_80095BC0.next].x = h->x; \
    D_80095BC0.e[D_80095BC0.next].y = h->y; \
    D_80095BC0.e[D_80095BC0.next].z = h->z; \
    D_80095BC0.e[D_80095BC0.next].side = h->side; \
    D_80095BC0.e[D_80095BC0.next].area = h->area; \
    D_80095BC0.e[D_80095BC0.next].obj = h->obj; \
    if (++D_80095BC0.next == 50) { \
        D_80095BC0.next = 0; \
    } \
    if (D_80095BC0.n < 50) { \
        D_80095BC0.n++; \
    }

#define TICKS(n) ((n) * (D_80000300 ? 6 : 5))


void func_80043914(Obj *o, Hit *h, R *r, f32 dist) {
    V v;
    V rot;
    Src src;
    S3 p;
    S3 pos;
    Trio col;
    u16 id;
    s16 hit;
    f32 ang;

    id = 0xFFFF;
    if (o == NULL) {
        id = 0xFFFE;
    } else if (o->kind == 0) {
        id = o->info->id;
    }
    if (h->side & 0x80) {
        p.x = (f32) h->x;
        p.y = (f32) h->y;
        p.z = (f32) h->z;
        func_8003A4D8(&p, id == 0xFFFF ? 10 | 2 : 2);
        return;
    }
    ang = r->ang;
    if (o != NULL && o->kind != 1) {
        v.x = o->info->h24;
        v.y = o->info->h26;
        v.z = o->info->h28;
        if (id == 0x4E || id == 0x9E) {
            src.a.x = r->dir.x * 50.0f + v.x;
            src.a.y = r->dir.y * 50.0f + v.y;
            src.a.z = r->dir.z * 50.0f + v.z;
        } else {
            src.a.x = r->dir.x * 10.0f + v.x;
            src.a.y = r->dir.y * 10.0f + v.y;
            src.a.z = r->dir.z * 10.0f + v.z;
        }
        hit = 0;
        if (r->best.x < dist) {
            src.b.x = h->x;
            src.b.y = h->y;
            src.b.z = h->z;
            if (h->obj != NULL) {
                if (h->obj->kind == 1) {
                    rot.y = h->obj->ang * 3.14159265358979323846 / 180.0;
                    rot.x = func_800672E0(rot.y);
                    rot.z = func_800671E0(rot.y);
                    src.b.x = h->x * rot.z + h->z * rot.x + h->obj->pos.x;
                    src.b.z = -h->x * rot.x + h->z * rot.z + h->obj->pos.z;
                    src.b.y = h->y + h->obj->pos.y;
                } else {
                    src.b.x = h->x + (s32) h->obj->pos.x;
                    src.b.y = h->y + (s32) h->obj->pos.y;
                    src.b.z = h->z + (s32) h->obj->pos.z;
                }
            }
            hit = 1;
        } else {
            src.b.x = r->dir.x * r->best.x + r->a.x;
            src.b.y = r->dir.y * r->best.x + r->a.y;
            src.b.z = r->dir.z * r->best.x + r->a.z;
        }
        if (id == 0x41) {
            func_80039CC0(&src, 0x74, r->dir.x > 0.0f, r->dir.z > 0.0f, hit, 0x2D);
            return;
        } else if (id == 0x4E || id == 0x9E) {
            func_80039CC0(&src, 0x74, r->dir.x > 0.0f, r->dir.z > 0.0f, hit, 0x1F);
            return;
        } else if (id == 0x57) {
            func_80039CC0(&src, 0x74, r->dir.x > 0.0f, r->dir.z > 0.0f, hit, 0x20);
        } else if (id == 0x58) {
            func_80039CC0(&src, 0x74, r->dir.x > 0.0f, r->dir.z > 0.0f, hit, 0x21);
        } else if (id == 0x71) {
            return;
        } else if (id == 0x74) {
            func_80039CC0(&src, 0x74, r->dir.x > 0.0f, r->dir.z > 0.0f, hit, 0x22);
            return;
        } else if (id == 0x65 || id == 0x9D) {
            func_80039CC0(&src, 0x74, r->dir.x > 0.0f, r->dir.z > 0.0f, hit, 0x23);
            return;
        } else if (id == 0xFFFF) {
            s16 i;
            s16 z;

            col.r = col.g = col.b = 0xFF;
            pos.y = r->dir.y * 200.0f + r->a.y;
            pos.z = (s32) (r->dir.z * 225.0f + r->a.z) - 25;
            pos.x = r->dir.x * 200.0f + r->a.x + 30.0f;
            z = pos.z;
            for (i = 0; i < 2; i++) {
                func_80030490(0x22, 0x22, &pos, &col, 100, 1.1f, TICKS(i), TICKS(50), 4);
                pos.z += 25;
            }
            pos.x = r->dir.x * 200.0f + r->a.x - 30.0f;
            pos.z = z;
            for (i = 0; i < 2; i++) {
                func_80030490(0x22, 0x22, &pos, &col, 100, 1.1f, TICKS(i), TICKS(50), 4);
                pos.z += 25;
            }
        } else if (id != 0x20 && id != 0x15) {
            func_80039CC0(&src, 0x74, r->dir.x > 0.0f, r->dir.z > 0.0f, hit, 0x28);
        }
    }
    if (id == 0xFFFF && o == func_8003D330() && (h->side & 0xF0) && h->obj != (Obj *) -1) {
        Obj t;

        rot.y = h->obj->ang * 3.14159265358979323846 / 180.0;
        rot.x = func_800672E0(rot.y);
        rot.z = func_800671E0(rot.y);
        v.x = (s16) (h->x * rot.z + h->z * rot.x + h->obj->pos.x);
        v.z = (s16) (-h->x * rot.x + h->z * rot.z + h->obj->pos.z);
        v.y = (s16) (h->y + h->obj->pos.y);
        t.pos.x = v.x;
        t.pos.y = v.y;
        t.pos.z = v.z;
        t.kind = 0;
        func_8002E4F8(&t, -1, 0x78, 0, 1);
        return;
    }
    if (id == 0x58 && o == func_8003D330()) {
        Obj t;

        t.kind = 0;
        t.pos.x = src.b.x;
        t.pos.y = src.b.y;
        t.pos.z = src.b.z;
        func_8002E4F8(&t, ang, 500, 0, 8);
        return;
    }
    if (!(h->side & 0xF0)) {
        return;
    }
    if (o == func_8003D330()) {
        switch (id) {
        case 0x41:
        case 0x4E:
        case 0x9E:
            return;
        case 0x15:
        case 0x20:
            h->side = (h->side & 0xF) | 0x40;
            break;
        case 0x57:
            if (!(h->side & 0xF0) || (h->side & 8)) {
                return;
            }
            h->side = (h->side & 0xF) | 4;
            break;
        }
    }
    if (h->side & 0xF0) {
        D_80095EE8.e[D_80095EE8.next].x = h->x;
        D_80095EE8.e[D_80095EE8.next].y = h->y;
        D_80095EE8.e[D_80095EE8.next].z = h->z;
        D_80095EE8.e[D_80095EE8.next].side = h->side;
        D_80095EE8.e[D_80095EE8.next].area = h->area;
        D_80095EE8.e[D_80095EE8.next].obj = h->obj;
        D_80095EE8.e[D_80095EE8.next].frame = 0;
        if (++D_80095EE8.next == 7) {
            D_80095EE8.next = 0;
        }
        if (D_80095EE8.n < 7) {
            D_80095EE8.n++;
        }
        if (h->side & 0x40) {
            return;
        }
        if ((h->side & 0xF0) == 0x10) {
            s32 n = func_80082E90() % 5 + 1;
            s32 i;

            if (h->side & 8) {
                rot.y = h->obj->ang * 3.14159265358979323846 / 180.0;
                rot.x = func_800672E0(rot.y);
                rot.z = func_800671E0(rot.y);
                pos.x = h->x * rot.z + h->z * rot.x + h->obj->pos.x;
                pos.z = -h->x * rot.x + h->z * rot.z + h->obj->pos.z;
                pos.y = h->y + h->obj->pos.y;
                for (i = 0; i < n; i++) {
                    func_80029B64(&pos, ang, 4.0f, 5, 0, 0);
                }
            } else {
                for (i = 0; i < n; i++) {
                    func_80029B64(h, ang, 4.0f, 5, 0, 0);
                }
            }
        }
        ADD_DECAL(h)
    } else if (h->side & 4) {
        ADD_DECAL(h)
    }
}

