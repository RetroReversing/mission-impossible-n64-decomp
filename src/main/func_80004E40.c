#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } E;
typedef struct { u16 n; u8 p[6]; E *t; } A;
typedef struct { A *a; u8 p[0x10]; u16 m; } O;
extern f32 D_80093850, D_80093854, D_80093858;
void func_80004E40(O *o, u16 i, f32 *v) {
    A *a; E *e; 
    a = o->a;
    e = &a->t[i + o->m * a->n];
    v[0] = (f32) e->x / 4096.0;
    v[1] = (f32) e->y / 4096.0;
    v[2] = (f32) e->z / 4096.0;
    if (D_80093858 != 0.0f && i > 0 && i < 14) { v[0] += D_80093858; }
    if (D_80093850 != 0.0f && i > 9 && i < 14) { v[0] += D_80093850; }
    if (D_80093854 != 0.0f && i > 4 && i < 9) { v[0] += D_80093854; }
}

