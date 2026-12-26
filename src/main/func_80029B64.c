#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct {
    s32 pad0[0x20];
    Pt3s pos;
    f32 rise;
    f32 speed;
    f32 accel;
    f32 angle;
    f32 dist;
    f32 height;
    f32 radius;
    s32 life;
    s32 start;
    s16 off[8];
    s16 size;
    s8 rand1;
    s8 rand2;
    s8 frames;
    s8 frame;
    s8 used;
    s8 active;
    s8 delay;
    u16 flags;
} Puff;

f32 func_80067D04(f32);
s32 func_8006C364(void);
s32 guRandom(void);
extern s32 D_80000300;
extern Puff *D_800862F0;
extern s32 D_800862F4;
extern s32 D_80093AF8;

#define NEXT() if (++D_800862F4 > D_80093AF8 - 1) { D_800862F4 = 0; }

void func_80029B64(Pt3s *arg0, f32 arg1, f32 arg2, s16 arg3, s16 arg4, s32 arg5) {
    s16 flags = arg5;
    Puff *p = &D_800862F0[D_800862F4];
    f32 n, w, h;
    s16 a, b;
    s32 i;

    p->flags = flags;
    p->radius = arg2;
    p->pos = *arg0;
    p->size = arg3;
    p->start = func_8006C364();
    p->used = 1;
    if (flags & 0x20) {
        p->life = 100;
        p->radius = arg1;
        p->dist = arg2;
        p->off[0] = 0xFF;
        NEXT();
        return;
    }
    if (flags & 4) {
        n = guRandom() % 10 + 10;
        h = arg3 + guRandom() % arg3 * 10;
        a = guRandom() % 35;
        b = guRandom() % 35;
        w = 1.0f;
    } else if (flags & 0x40) {
        n = guRandom() % 20 + 5;
        w = arg3 * 2 + guRandom() % arg3 * 20;
        h = arg3 + guRandom() % arg3 * 10;
        a = guRandom() % 45;
        b = guRandom() % 45;
    } else if (flags & 0x80) {
        n = guRandom() % 10 + 2;
        w = arg3 * 2 + guRandom() % arg3 * 20;
        h = arg3 + guRandom() % arg3 * 10;
        a = guRandom() % 45;
        b = guRandom() % 45;
    } else if (flags & 0x100) {
        n = guRandom() % 5 + 20;
        w = arg3 + guRandom() % arg3 * 10;
        h = arg3 + guRandom() % arg3 * 10;
        a = guRandom() % 45;
        b = guRandom() % 45;
    } else if (flags != 2) {
        n = guRandom() % 10 + 5;
        w = arg3 + guRandom() % arg3 * 10;
        h = arg3 + guRandom() % arg3 * 10;
        a = guRandom() % 15;
        b = guRandom() % 15;
    } else if (flags & 0x400) {
        n = guRandom() % 50 + 50;
        w = arg3 + guRandom() % arg3 * 10;
        h = arg3 + guRandom() % arg3 * 10;
        a = guRandom() % 35;
        b = guRandom() % 35;
    } else {
        n = guRandom() % 10 + 50;
        w = (arg3 + guRandom() % arg3) * 10;
        h = (arg3 + guRandom() % arg3) * 10;
        a = guRandom() % 35;
        b = guRandom() % 35;
    }
    for (i = 0; i < 8; i++) {
        p->off[i] = -(guRandom() % (s32) arg2);
    }
    if (arg1 < 0.0f) {
        p->angle = guRandom() % 360;
    } else {
        f32 r = guRandom() % 90;

        if (r > 45.0f) {
            p->angle = func_80067D04(arg1 + 90.0f + r);
        } else {
            p->angle = func_80067D04(arg1 + 90.0f - r);
        }
    }
    p->rand1 = a;
    p->rand2 = b;
    p->frame = 0;
    p->delay = arg4;
    p->frames = n;
    p->active = 1;
    p->dist = p->height = 0.0f;
    p->rise = w / n;
    p->speed = n / 2.0;
    p->accel = h * 8.0 / (n * n);
    if (flags & 2) {
        s32 k = arg4 + 1;
        s32 t = guRandom() % 10 + 1;
        s32 old;
        s32 j;

        p->life = D_80000300 ? t * 6000 : t * 5000;
        old = D_800862F4;
        for (j = 0; j < 4; j++) {
            NEXT();
            p = &D_800862F0[D_800862F4];
            *p = D_800862F0[old];
            p->delay = k++;
            p->flags |= 0x10;
        }
        return;
    }
    p->life = -1;
    NEXT();
}

