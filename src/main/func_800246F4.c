#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x12]; u8 kind; u8 p13[5]; V pos; u8 p24[0x20]; f32 ang; } Obj;
typedef struct { V a; V b; V best; V cur; V p30; u8 p3C[0x10]; V out; V hit; u8 p64[0x24]; f32 ang; } R;
Obj **func_80003620(void);
s16 func_8000362C(void);
u8 func_80022230(Obj *, R *, f32 *, s32);
V func_800224A8(Obj *, R *, s32);
f32 func_800671E0(f32);
f32 func_800672E0(f32);

s32 func_800246F4(R *r) {
    V dir;
    V d;
    Obj **list;
    Obj *o;
    u16 i;
    s32 found;

    found = 0;
    list = func_80003620();
    for (i = 0; i < func_8000362C(); i++) {
        o = *list;
        if (o->kind == 1 && func_80022230(o, r, &r->ang, 0)) {
            r->cur = func_800224A8(o, r, 1);
            if (r->cur.x != -1.0f && r->cur.x <= r->best.x && r->cur.z <= r->best.z) {
                r->best.x = r->cur.x;
                r->best.z = r->cur.z;
                dir.x = func_800672E0(o->ang * 3.14159265358979323846 / 180.0);
                dir.z = func_800671E0(o->ang * 3.14159265358979323846 / 180.0);
                d.x = dir.z * r->hit.x + dir.x * r->hit.z;
                d.z = -dir.x * r->hit.x + dir.z * r->hit.z;
                r->out.x = d.x + o->pos.x;
                r->out.y = r->hit.y;
                r->out.z = d.z + o->pos.z;
                found = 1;
            }
        }
        list++;
    }
    return found;
}

