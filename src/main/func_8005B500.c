#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80056F60(void *);
int func_80056FC0(char *);
void func_8005B6D0(s32);
extern s8 D_800A9658;

void func_8005B500(void) {
    s32 i;
    char *p;

    i = 0;
    p = &D_800A9658;
    while (i < func_80056FC0(p)) {
        i++;
        func_8005B6D0(i);
    }
    func_80056F60(p);
}

