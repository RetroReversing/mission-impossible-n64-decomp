#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 a; u16 count; void *list; u32 c; } Entry;
typedef struct { s16 a; s16 b; s16 val; } Item;

extern f64 D_80092150;
extern s32 D_800A9680;
extern Entry *D_800BA97C;

void func_800545C4(u16 arg0) {
    f32 sum = 0.0f;
    Item *p;
    u16 n;
    s32 i;
    n = D_800BA97C[arg0].count;
    p = D_800BA97C[arg0].list;
    i = 0;
    if (n != 0) {
        do {
            sum += (f32) p->val;
            i += 1;
            p++;
        } while ((u32)(i & 0xFFFF) < n);
    }
    sum /= D_80092150;
    sum /= D_800BA97C[arg0].count;
    ((f32 *) D_800A9680)[arg0] = sum;
}

