#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Ent;

void func_80063480(s16);
void func_800638FC(s16, s16, s16);

void func_80052618(Ent *arg0) {
    s16 i;

    i = 0;
    if (arg0[0].a != 0) {
        do {
            func_80063480(arg0[i].a);
            func_800638FC(arg0[i].a, arg0[i].b, arg0[i].c);
            i++;
        } while (arg0[i].a != 0);
    }
}

