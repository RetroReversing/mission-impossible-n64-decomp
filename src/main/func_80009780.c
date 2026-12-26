#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct {
    u16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 full;
    s32 f14;
    s32 f18;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { s32 f0; s32 f4; Path *path; s32 fC; s16 f10; u8 f12; } Ent;
typedef struct { s16 f0; s16 x; s16 f4; s16 z; s16 f8; u16 id; } Goal;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid D_800A9210;
extern s32 D_800861B0;
extern s32 D_8008620C;
extern s32 D_800A98C0;
extern s32 D_800B9928;
void *func_8006B790(s32);
void func_80082DC0(void *, s32, s32);
f32 func_80003A14(void *);
f32 func_80003A24(void *);
s32 func_8000C314(f32);
s32 func_8000C3A4(f32);
s32 func_8000C434(s32, s32);
void func_80008E44(s32);
s32 func_80007768(Path *);
u8 func_80008A88(Path *);
void func_8000C488(s32, u16 *, u16 *);
f32 func_80066FAC(f32, f32);
f32 func_80067D04(f32);
void func_80003C28(void *, s16, s16);
void func_8000C00C(void *, Path *);

void func_80009780(Ent *e, Goal *g, s32 arg2) {
    V3f a;
    V3f b;
    u16 cx, cy;
    Path *p;
    u16 x;

    if (e->f12 == 0) {
        if (e->path == NULL) {
            p = func_8006B790(sizeof(Path));
            e->path = p;
            func_80082DC0(p, 0, sizeof(Path));
            p->route = func_8006B790(D_800A98C0 * 2);
        }
        p = e->path;
        p->f18 = 0;
        p->f1C = 0;
        a.x = func_80003A14(e);
        a.z = func_80003A24(e);
        p->x0 = func_8000C314(a.x);
        p->y0 = func_8000C3A4(a.z);
        p->x1 = func_8000C314(g->x);
        p->y1 = func_8000C3A4(g->z);
        p->id = g->id;
        if (e->f4 != 0) {
            p->f20 = arg2;
        } else {
            p->f20 = -1;
        }
        p->f24 = -1;
        p->cell = func_8000C434(p->x1, p->y1);
        func_80008E44(D_800B9928);
        p->x1 = p->cell % D_800861B0;
        p->y1 = p->cell / D_800861B0;
        p->n = 0;
        if (func_80007768(p)) {
            p->cell = func_8000C434(p->x1, p->y1);
            D_8008620C = 0;
            if (func_80008A88(p)) {
                p->full = 1;
            }
        }
        if (p->n != 0) {
            func_8000C488(p->route[1], &cx, &cy);
            b.x = (f32)(cx * D_800A9210.size) + D_800A9210.ox + (f32)(D_800A9210.size / 2);
            b.z = (f32)(cy * D_800A9210.size) + D_800A9210.oz + (f32)(D_800A9210.size / 2);
            func_80003C28(e, func_80067D04(-(func_80066FAC(b.z - a.z, b.x - a.x) * 180.0f / 3.14159265358979323846) + 90.0), 0);
        } else {
            func_8000C00C(e, p);
        }
    }
}

