#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 func_80067D04(f32);
f32 func_80066FAC(f32, f32);
f32 sqrtf(f32);
typedef struct { f32 x, y, z; } V;
typedef struct { V a; V b; V ab; V p24; V p30; V p3C; V p48; V p54; f32 p60; V d; f32 p70[6]; f32 ang; f32 len; } R;
typedef struct { u8 p0[0x1D]; u8 flags; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0xA]; u8 kind; } Obj;
Obj **func_80003620(void);
s16 func_8000362C(void);
u8 func_80022230(Obj *, R *, f32 *, s32);
V func_800224A8(Obj *, R *, s32);
u8 func_800240BC(s32, R *, s32, s32);
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

static inline void setRay(R *o, f32 *a, f32 *b) {
    f32 inv;

    o->a.x = a[0]; o->a.y = a[1]; o->a.z = a[2];
    o->b.x = b[0]; o->b.y = b[1]; o->b.z = b[2];
    o->d.x = b[0] - a[0];
    o->d.y = b[1] - a[1];
    o->d.z = b[2] - a[2];
    o->ab.x = ABS(o->d.x);
    o->ab.z = ABS(o->d.z);
    o->len = sqrtf(o->d.x * o->d.x + o->d.z * o->d.z);
    inv = 1.0f / o->len;
    o->d.x *= inv;
    o->d.y *= inv;
    o->d.z *= inv;
    o->p30.x = a[0]; o->p30.y = a[1]; o->p30.z = a[2];
    o->ang = func_80067D04(func_80066FAC(o->d.x, o->d.z) * 180.0f / 3.14159265358979323846);
}

s32 func_800258E4(f32 *a, f32 *b, u8 flag) {
    R r;
    Obj **list;
    Obj *o;
    s16 i;

    if (a[0] == b[0] && a[2] == b[2]) {
        return 0;
    }
    setRay(&r, a, b);
    if (func_800240BC(1, &r, 1, 1)) {
        return 1;
    }
    if (flag) {
        list = func_80003620();
        for (i = 0; i < func_8000362C(); i++) {
            o = *list;
            if (o->kind == 1 && (o->info->flags & 2) && func_80022230(o, &r, &r.ang, 0)) {
                r.p24 = func_800224A8(o, &r, 1);
                if (r.p24.x != -1.0f && r.p24.x <= r.ab.x && r.p24.z <= r.ab.z) {
                    return 1;
                }
            }
            list++;
        }
    }
    return 0;
}

