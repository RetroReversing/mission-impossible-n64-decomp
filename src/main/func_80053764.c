#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s32 f0; u16 id; s8 f6; u8 f7; f32 f8; f32 fC; s32 f10; u16 f14; u16 f16; s16 f18; s16 f1A; s16 f1C; s16 pad1E;
} Trk;
typedef struct { u8 pad0[0x60]; s16 f60; u16 f62; u16 f64; s16 pad66; Trk t[3]; u8 padC8[0xB00]; void *fBC8; } Obj;
typedef struct { u16 f0; u16 f2; s32 f4; s32 f8; } Slot;
s32 func_800025F0(void *, s32);
extern u8 D_800899C8;
extern Slot *D_800BA97C;

static inline void init(Trk *t, u16 id, u8 flags) {
    t->f8 = D_800899C8 + 1.0f;
    t->f0 = 0;
    t->id = id;
    t->f10 = 0;
    t->fC = 0.0f;
    t->f14 = 0;
    t->f16 = 0;
    t->f6 = 0;
    t->f7 = flags;
    t->f18 = 0;
    t->f1A = 0;
    t->f1C = 0;
}

void func_80053764(Obj *o, s32 id, u8 flags, u16 n) {
    if (!(func_800025F0(o->fBC8, 1) & 0xFF)) {
        o->t[0].f6 = 0;
        if (o->t[0].f0 != 0) {
            if (o->f62 != 0) {
                init(&o->t[2], id, flags);
                o->f64 = n;
            } else {
                init(&o->t[1], id, flags);
                o->f60 = 0;
                o->f62 = n;
                if (flags & o->t[0].f7 & 2) {
                    o->t[1].f14 = o->t[0].fC / D_800BA97C[o->t[0].id].f2 * D_800BA97C[o->t[1].id].f2;
                    o->t[1].fC = o->t[1].f14;
                    o->t[1].f16 = o->t[1].f14;
                }
            }
        } else if (!(func_800025F0(o->fBC8, 1) & 0xFF)) {
            init(&o->t[0], id, flags);
            o->f62 = 0;
            o->f64 = 0;
            o->t[1].id = 0xFFFF;
            o->t[2].id = 0xFFFF;
        }
    }
}

