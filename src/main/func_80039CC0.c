#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct {
    V3s p0; V3s p1;
    u8 fC, fD, fE, fF;
    s32 f10; s32 f14; void *f18;
    s8 f1C; u8 f1D; u8 f1E; u8 f1F;
    union { struct { s16 f20, f22; } h; f32 f; } u;
    s16 f24;
    s8 f26, f27, f28, f29;
    s16 f2A;
} Slot;
typedef struct { u16 id; V3s a; V3s b; } Src;
typedef struct { char pad[0x18]; f32 x, y, z; } Obj;
extern s32 D_80093D00;
extern Slot *D_80093D04;
extern s32 D_80000300;
s32 func_8006C364(void);
s32 func_80082E90(void);
void func_80029B64(V3s *, f32, f32, s16, u16, s32);
void *func_80030490(s16, s16, V3s *, void *, s16, f32, u16, u16, s8);

static inline Slot *getFree(s16 *out) {
    s32 i;

    for (i = 0; i < D_80093D00; i++) {
        if (D_80093D04[i].f29 == 0 || D_80093D04[i].f1D == 0x28) {
            break;
        }
    }
    if (i == D_80093D00) {
        return NULL;
    }
    *out = i;
    return &D_80093D04[i];
}

s16 func_80039CC0(Src *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s16 ia;
    Slot *a;

    a = getFree(&ia);
    if (arg5 == 0x32) {
        V3s pos;
        s32 n;
        s32 i;

        pos.x = ((Obj *) arg0)->x;
        pos.y = ((Obj *) arg0)->y;
        pos.z = ((Obj *) arg0)->z;
        n = func_80082E90() % 10 + 3;
        if (n > 10) {
            n = 10;
        }
        for (i = 0; i < n; i++) {
            func_80029B64(&pos, -1.0f, (s16) (arg1 / 40), arg1 / 10, 10, 0x80);
        }
        return -1;
    }
    if (a == NULL) {
        return -1;
    }
    a->f1D = arg5;
    a->f29 = 1;
    if (arg5 == 0x1E) {
        a->f14 = arg1;
        a->f18 = arg0;
        return ia;
    }
    a->p0.x = arg0->a.x;
    a->p1.x = arg0->b.x;
    a->p0.y = arg0->a.y;
    a->p1.y = arg0->b.y;
    a->p0.z = arg0->a.z;
    a->p1.z = arg0->b.z;
    a->f14 = arg1;
    a->u.h.f20 = 0;
    a->u.h.f22 = 0;
    a->f26 = 1;
    a->f1C = 0;
    if (arg5 == 0x28) {
 a->f24 = 1; a->fC = 0xFF; a->fD = 0; a->fE = 0; a->f27 = arg2; a->f28 = arg3; if (arg4) { a->f26 = 0; } else { a->f26 = 0; } a->f24 = 2;
 } else if (arg5 == 0x21) {
 a->f24 = 1; a->fC = 0xFF; a->fD = 0; a->fE = 0; a->f27 = arg2; a->f28 = arg3; if (arg4) { a->f26 = 0; } else { a->f26 = 0; } a->f24 = 2;
 } else if (arg5 == 0x2D || arg5 == 0x1F) {
 a->f24 = 1; a->fC = 0xFF; a->fD = 0xFF; a->fE = 0xFF; a->f27 = arg2; a->f28 = arg3; if (arg4) { a->f26 = 0; } else { a->f26 = 0; } a->f24 = 2;
 } else if (arg5 == 0x20) {
 a->f24 = 1; a->fC = 7; a->fD = 0x29; a->fE = 0xF9; a->f27 = arg2; a->f28 = arg3; if (arg4) { a->f26 = 0; } else { a->f26 = 0; } a->f24 = 2;
 } else if (arg5 == 0x23) {
 a->f24 = 1; a->fC = 0xDB; a->fD = 0xDB; a->fE = 0; a->f27 = arg2; a->f28 = arg3; if (arg4) { a->f26 = 0; } else { a->f26 = 0; } a->f24 = 2;
 } else if (arg5 == 0x22) {
 a->f24 = 1; a->fC = 0; a->fD = 0xFF; a->fE = 0xFF; a->f27 = arg2; a->f28 = arg3; if (arg4) { a->f26 = 0; } else { a->f26 = 0; } a->f24 = 2;
 } else if (arg5 == 0xF || arg5 == 0x14) {
 a->f24 = 1; a->fC = 0xFF; a->fD = 0; a->fE = 0; a->f27 = arg3; a->f28 = arg3; a->f26 = arg4 - 1;
 } else {
 a->f24 = 0; a->fC = 0; a->fD = 0; a->fE = 0; a->f27 = arg3; a->f28 = 1;
}
    a->f10 = func_8006C364();
    if (arg5 == 0xA || arg5 == 0xB) {
        s16 ib;
        Slot *b;

        a->f1D = 0xA;
        b = getFree(&ib);
        if (b == NULL) {
            a->f29 = 0;
            return -1;
        }
        a->f1E = ib;
        b->f1D = 0xA;
        b->p0 = a->p0;
        b->p1 = a->p1;
        if (a->p0.x == a->p1.x) {
            b->p0.x -= 10;
            b->p1.x -= 10;
        } else {
            b->p0.z -= 10;
            b->p1.z -= 10;
        }
        b->f14 = arg2;
        b->f28 = -1;
        b->f24 = 0;
        b->u.h.f20 = 0;
        b->u.h.f22 = 0;
        b->f26 = 0;
        b->f1C = 0;
        b->f27 = arg4;
        b->fC = 0;
        b->fD = 0;
        b->fE = 0;
        b->f29 = 1;
        b->f10 = func_8006C364();
    }
    if (arg5 == 0x14) {
        V3s v;
        f32 *step = &a->u.f;

        if (arg2 == -2) {
            a->f26 = a->p1.x;
            a->f1C = 0;
            a->u.f = 0.0f;
            v = a->p0;
            v.y = a->p0.y + ((a->p0.y - a->p1.y >= 0) ? (a->p0.y - a->p1.y) / 2 : (a->p1.y - a->p0.y) / 2);
            v.z += 0x32;
            a->f18 = NULL;
        } else {
s32 k;            a->f26 = a->p1.x;
            a->f1C = 0;
k = arg3; *step = (f32)(a->p1.x - a->p0.x) / (f32)(D_80000300 ? k * 6 : k * 5);
            v = a->p0;
            v.y = (a->p0.y + a->p1.y) / 2;
            v.z += 5;
            a->f18 = func_80030490(0xDF, 0xEC, &v, NULL, 0xFF, 200.0f, 0, 32000, 10);
        }
    }
    return ia;
}

