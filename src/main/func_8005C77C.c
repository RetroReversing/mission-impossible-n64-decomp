#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 a; s16 x; s16 y; s16 z; s16 p[3]; } Pt;
typedef struct { s32 u0; s32 unk4; u8 p[10]; u8 unk12; u8 p2[5]; f32 x; f32 y; f32 z; } Ob;
Pt *func_80046710(void *, u16);
s32 func_8005A820(s32, s32);
Ob *func_80062718(s32);
s32 func_80062734(void *);
s32 func_80003A48(Ob *, f32 *);
void func_80003B8C(Ob *, f32);
s16 func_800629E0(s32, s32);
extern void *D_800A98CC;

void func_8005C77C(void *arg0, s32 arg1) {
    f32 v[3]; s32 t; Ob *o; Pt *p;
    t = func_80062734(*(void **)((s8 *)arg0 + 0xAC));
    o = func_80062718(func_8005A820(t, func_800629E0(arg1, 2)));
    p = func_80046710(D_800A98CC, func_800629E0(arg1, 3));
    if (o->unk12 == 1 || o->unk12 == 2 || o->unk12 == 0) {
        if (o->unk4 != 0) {
            v[0] = p->x; v[1] = p->y; v[2] = p->z;
            func_80003A48(o, v);
            func_80003B8C(o, p->p[1]);
        }
    } else {
        o->x = p->x; o->y = p->y; o->z = p->z;
    }
}

