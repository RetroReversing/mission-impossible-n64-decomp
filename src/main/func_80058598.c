#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } VecF;
typedef struct { u8 pad0[0x18]; s16 x, y, z; } Place;
typedef struct { s32 id; Place *place; u8 pad8[0xA]; u8 kind; u8 pad13[5]; f32 x, y, z; u8 pad24[0x20]; f32 angle; } Actor;
typedef struct { s16 id, x, y, z; } Spot;
Spot *func_80046710(void *, s32);
s32 func_8005A820(s32, s32);
Actor *func_80062718(s32);
s32 func_80062734(void *);
u8 func_800258E4(VecF *, VecF *, s32);
s16 func_800629E0(s32, s32);
u8 func_80067AB0(f32, s16, s16, f32, s16, s16);
extern void *D_800A98CC;

s32 func_80058598(void *arg0, s32 arg1) {
    VecF a;
    VecF b;
    Actor *p;
    Actor *q;
    Spot *s;
    s16 kind;
    Place *pl;

    kind = func_800629E0(arg1, 4);
    switch (kind) {
    case 1:
        p = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
        q = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 3)));
        if (func_80067AB0(90.0f, p->x, p->z, p->angle + func_800629E0(arg1, 5), q->x, q->z)) {
            pl = p->place;
            a.x = pl->x;
            a.y = pl->y;
            a.z = pl->z;
            pl = q->place;
            b.x = pl->x;
            b.y = pl->y;
            b.z = pl->z;
            if (p->kind == kind) {
                if (!func_800258E4(&a, &b, 0)) {
                    return 1;
                }
            } else if (!func_800258E4(&a, &b, 1)) {
                return 1;
            }
        }
        return 0;
    case 2:
        p = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
        s = func_80046710(D_800A98CC, func_800629E0(arg1, 3) & 0xFFFF);
        if (func_80067AB0(90.0f, p->x, p->z, p->angle + func_800629E0(arg1, 5), s->x, s->z)) {
            a.x = p->x;
            a.y = p->y;
            a.z = p->z;
            b.x = s->x;
            b.y = s->y;
            b.z = s->z;
            if (!func_800258E4(&a, &b, 0)) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

