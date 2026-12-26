#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct {
    V3s p0; V3s p1;
    s8 fC, fD, fE, fF;
    s32 f10; s32 f14; void *f18;
    s8 f1C; u8 f1D; u8 f1E; u8 f1F;
    s16 f20, f22, f24;
    s8 f26, f27, f28, f29;
    s16 f2A;
} Slot;
typedef struct { s16 id; V3s a; V3s b; } Src;
extern s32 D_80093D00;
extern Slot *D_80093D04;
extern s32 *D_80093D0C;
extern s8 D_800BA974;
s32 func_8006C364(void);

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

s16 func_80039374(Src *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5) {
    s16 ia;
    s16 ib;
    Slot *a;
    Slot *b;

    a = getFree(&ia);
    a->f29 = 1;
    b = getFree(&ib);
    if (a == NULL) {
        return -1;
    }
    if (b == NULL) {
        a->f29 = 0;
        return -1;
    }
    D_80093D0C[D_800BA974++] = a - D_80093D04;
    a->f1D = 1;
    a->p0.x = arg0->a.x;
    a->p1.x = arg0->b.x;
    a->p0.y = arg0->a.y;
    a->p1.y = arg0->b.y;
    a->p0.z = arg0->a.z;
    a->p1.z = arg0->b.z;
    a->f14 = arg1 + 1;
    a->f20 = 0;
    a->f22 = 0;
    a->f26 = 1;
    a->f1C = arg5;
    a->f27 = 1;
    a->fC = arg2;
    a->fD = arg3;
    a->fE = arg4;
    a->f24 = 0;
    a->f28 = 1;
    a->f29 = 1;
    a->f10 = func_8006C364();
    a->f1E = ib;
    b->f1D = 1;
    b->p0 = a->p0;
    b->p0.y -= 10;
    b->p1 = a->p1;
    b->p1.y -= 10;
    b->f28 = -1;
    b->f14 = arg1;
    b->f24 = 0;
    b->f20 = 0x14;
    b->f22 = 0;
    b->f26 = 0;
    b->f1C = arg5;
    if (arg5 != 0) {
        b->f27 = 1;
    } else {
        b->f27 = 2;
    }
    b->fC = arg2;
    b->fD = arg3;
    b->fE = arg4;
    b->f29 = 1;
    b->f10 = func_8006C364();
    return ia;
}

