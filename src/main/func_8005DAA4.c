#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8000F974(s32, s32, s32);
s16 scriptStackTop(void *arg0, s32 arg1);

void func_8005DAA4(s32 arg0, void *arg1) {
    s32 a;
    s32 b;

    a = scriptStackTop(arg1, 2);
    b = scriptStackTop(arg1, 3);
    func_8000F974(a, b, scriptStackTop(arg1, 4));
}

