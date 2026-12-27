#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 a; u16 b; } Pair;
u16 func_800635E0(s16);
void func_80063858(s16, u16, Pair **);
void func_800636A4(s16 arg0, u16 *arg1, u16 *arg2) {
    Pair *p;
    s16 i;
    s16 n;
    *arg2 = 0;
    *arg1 = 0;
    n = func_800635E0(arg0);
    for (i = 0; i < n; i++) {
        func_80063858(arg0, i, &p);
        *arg1 += p->a;
        *arg2 += p->b;
    }
}

