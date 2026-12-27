#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
} Entry;

void func_80063520(s16 arg0);

void func_800526AC(Entry *arg0) {
    s16 i;

    i = 0;
    if (arg0->f0 != 0) {
        do {
            func_80063520(arg0[i].f0);
            i = i + 1;
        } while (arg0[i].f0 != 0);
    }
}

