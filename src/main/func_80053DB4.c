#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 f0; u16 f2; s32 f4; s32 f8; } Slot;
typedef struct {
    Slot *f0; u16 id; s8 f6; u8 f7; f32 f8; f32 fC; s32 f10; u16 f14; u16 f16; s16 f18; s16 f1A; s16 f1C; s16 pad1E;
} Trk;
typedef struct { u8 pad0[0x5F]; u8 f5F; u16 f60; u16 f62; u16 f64; s16 pad66; Trk t[3]; u8 padC8[0xB00]; void *fBC8; } Obj;
s32 func_80003B2C(void *);
Slot *func_80054A14(s32);
extern Slot *D_800BA97C;

static inline Slot *find(Obj *o, u16 id) {
    if (func_80003B2C(o->fBC8) & 0xFF) {
        return func_80054A14(id);
    }
    return &D_800BA97C[id];
}

void func_80053DB4(Obj *o) {
    o->f5F ^= 1;
    if (o->f62 != 0 && o->f62 == o->f60) {
        o->t[0] = o->t[1];
        o->t[0].f0 = find(o, o->t[0].id);
        o->t[0].f16 = o->t[0].f14;
        if (o->f64 != 0) {
            o->t[1] = o->t[2];
            o->t[1].f0 = find(o, o->t[1].id);
            o->f62 = o->f64;
            o->f64 = 0;
            o->t[2].id = 0xFFFF;
            if (o->t[0].f7 & o->t[1].f7 & 2) {
                o->t[1].f14 = o->t[0].fC / D_800BA97C[o->t[0].id].f2 * D_800BA97C[o->t[1].id].f2;
                o->t[1].fC = o->t[1].f14;
                o->t[1].f16 = o->t[1].f14;
            }
        } else {
            o->f62 = 0;
            o->t[1].id = 0xFFFF;
        }
        o->f60 = 0;
    } else {
        o->t[0].f0 = find(o, o->t[0].id);
        o->t[0].f16 = o->t[0].f14;
        if (o->f62 != 0) {
            o->t[1].f0 = find(o, o->t[1].id);
            o->t[1].f16 = o->t[1].f14;
        }
    }
}

