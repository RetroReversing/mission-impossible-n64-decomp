#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 scriptStackTop(s32, s32);
s32 func_80082E90(void);
int abs(int);

s16 func_80057918(s32 arg0, s32 arg1) {
    s16 temp_s0_2;
    s16 sum;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = scriptStackTop(arg1, 3);
    temp_s0_2 = (temp_s0 - scriptStackTop(arg1, 2)) + 1;
    temp_s1 = func_80082E90();
    sum = scriptStackTop(arg1, 2) + (temp_s1 % temp_s0_2);
    return (s16) abs(sum);
}

