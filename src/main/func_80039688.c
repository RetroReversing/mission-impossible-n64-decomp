#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct {
    V3s p0; V3s p1;
    s8 fC, fD, fE, fF;
    s32 f10; s32 f14; s32 f18;
    s8 f1C; u8 f1D; u8 f1E; u8 f1F;
    s16 f20, f22, f24;
    s8 f26, f27, f28, f29;
    s16 f2A;
} Slot;
typedef struct { u16 id; V3s a; V3s b; } Src;
extern s32 D_80093D00;
extern Slot *D_80093D04;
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

s16 func_80039688(Src *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, s16 arg5, s16 arg6) {
    s16 ia;
    s16 ib;
    Slot *a;
    Slot *b;
    Src *box = NULL;
    Src *pt = NULL;
    s32 nx;
    s32 nz;
    s16 first;
    s32 i;
    s32 j;
    s16 x;
    s16 z;

    a = getFree(&ia);
    if (a == NULL) {
        return -1;
    }
    switch (arg5) {
    case 5:
    case 6:
    case 0xD:
        box = arg0;
        break;
    default:
        pt = arg0;
        break;
    }
    if (arg5 == 5 || arg5 == 6) {
        s32 id;
        s32 id2;

        a->f1D = 5;
        a->p0.x = box->a.x;
        a->p0.z = box->a.z;
        a->p1.x = box->b.x;
        a->p1.z = box->b.z;
        if (arg5 == 5) {
            a->p0.y = box->a.y;
            a->p1.y = box->b.y;
        } else {
            a->p0.y = box->b.y;
            a->p1.y = box->a.y;
        }
        id = box->id;
        a->f14 = arg1 + 1;
        a->f20 = 0;
        a->f22 = 0;
        a->f26 = 1;
        a->f1C = 1;
        a->f27 = 2;
        a->fC = arg2;
        a->fD = arg3;
        a->fE = arg4;
        a->f24 = 0xFF;
        a->f28 = 1;
        a->f29 = 1;
        a->f18 = id;
        a->f10 = func_8006C364();
        b = getFree(&ib);
        if (b == NULL) {
            a->f29 = 0;
            return -1;
        }
        a->f1E = ib;
        b->f1D = 5;
        b->p0 = a->p0;
        b->p0.y -= 10;
        b->p1 = a->p1;
        b->p1.y -= 10;
        id2 = box->id;
        b->f14 = arg1;
        b->f28 = -1;
        b->f24 = 0xFF;
        b->f20 = 0x14;
        b->f22 = 0;
        b->f26 = 0;
        b->f1C = 1;
        b->f27 = 1;
        b->fC = arg2;
        b->fD = arg3;
        b->fE = arg4;
        b->f29 = 1;
        b->f18 = id2;
        b->f10 = func_8006C364();
    } else if (arg5 == 0xD) {
        nx = ((box->b.x - box->a.x >= 0) ? (box->b.x - box->a.x) / 6400 : (box->a.x - box->b.x) / 6400);
        nz = ((box->b.z - box->a.z >= 0) ? (box->b.z - box->a.z) / 6400 : (box->a.z - box->b.z) / 6400);
        first = 1;
        nx++;
        nz++;
        if (nz <= 0) {
            nz = 1;
        }
        x = box->a.x;
        for (i = 0; i < nx; i++) {
            z = box->a.z;
            for (j = 0; j < nz; j++) {
                s32 id;
                b = a;
                if (!first) {
                    a = getFree(&ia);
                    if (a == NULL) {
                        return -1;
                    }
                } else {
                    first = 0;
                }
                b->f1E = (s32) a;
                a->f1D = 0xD;
                a->p0.x = x;
                a->p0.z = z;
                a->p1.x = x + 6400;
                a->p1.z = z + 6400;
                z += 6400;
                a->p0.y = box->a.y;
                a->p1.y = box->b.y;
                id = box->id;
                a->f14 = arg1;
                a->f20 = 0;
                a->f22 = 0;
                a->f26 = 0;
                a->f1C = 1;
                a->f27 = 1;
                a->fC = arg2;
                a->fD = arg3;
                a->fE = arg4;
                a->f24 = 0;
                a->f28 = 1;
                a->f29 = 1;
                a->f18 = id;
                a->f10 = func_8006C364();
            }
            x += 6400;
        }
    } else {
        a->f1D = 2;
        if (arg5 != 7) {
            a->p0.x = pt->a.x;
            a->p0.y = pt->a.y;
            a->p0.z = pt->a.z;
        } else {
            a->p0.x = pt->a.x;
            a->p0.y = pt->a.y;
            a->p0.z = pt->a.z;
            a->p0.y += arg6 / 2;
        }
        a->f14 = arg1;
        a->fC = arg2;
        a->fD = arg3;
        a->fE = arg4;
        a->f29 = 1;
        a->f1E = arg5;
        a->f24 = arg6;
        a->f10 = func_8006C364();
    }
    return ia;
}

