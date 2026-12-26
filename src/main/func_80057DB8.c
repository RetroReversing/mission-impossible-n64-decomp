#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 id; void *place; u8 pad8[0x10]; f32 x, y, z; u8 pad24[0x30]; u32 dist; } Actor;
typedef struct { s16 id, x, y, z; } Spot;
Spot *func_80046710(void *, s32);
s32 func_8005A820(s32, s32);
Actor *func_80062718(s32);
s32 func_80062734(void *);
s16 func_800629E0(s32, s32);
f64 sqrt(f64);
extern void *D_800A98CC;

s16 func_80057DB8(void *arg0, s32 arg1) {
    Actor *p;
    Actor *q;
    Spot *s;
    s32 dx;
    s32 dy;
    s32 dz;

    switch (func_800629E0(arg1, 4)) {
    case 1:
        p = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
        q = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 3)));
        dx = p->x - q->x;
        dx = dx * dx;
        dz = p->z - q->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dz);
    case 2:
        p = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
        s = func_80046710(D_800A98CC, func_800629E0(arg1, 3) & 0xFFFF);
        dx = p->x - s->x;
        dx = dx * dx;
        dz = p->z - s->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dz);
    case 0:
        p = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
        func_800629E0(arg1, 3);
        return (u32) sqrt(p->dist);
    case 3:
        p = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
        q = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 3)));
        dx = p->x - q->x;
        dx = dx * dx;
        dy = p->y - q->y;
        dy = dy * dy;
        dz = p->z - q->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dy + dz);
    case 4:
        p = func_80062718(func_8005A820(func_80062734(*(void **)((u8 *)arg0 + 0xAC)), func_800629E0(arg1, 2)));
        s = func_80046710(D_800A98CC, func_800629E0(arg1, 3) & 0xFFFF);
        dx = p->x - s->x;
        dx = dx * dx;
        dy = p->y - s->y;
        dy = dy * dy;
        dz = p->z - s->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dy + dz);
    }
    return 0;
}

