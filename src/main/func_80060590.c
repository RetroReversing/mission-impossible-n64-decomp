#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80046BA0(s16, s16, s16, s16);
s16 scriptStackTop(s32, s32);

void func_80060590(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = scriptStackTop(arg1, 2);
    temp_s1 = scriptStackTop(arg1, 3);
    temp_s0 = scriptStackTop(arg1, 4);
    func_80046BA0(temp_s2, temp_s1, temp_s0, scriptStackTop(arg1, 5));
}
