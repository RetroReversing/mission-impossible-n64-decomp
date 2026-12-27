#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80046748(void *, s32);
s16 addWallPair(s32, s16, s16, s16, s32, s32);
s32 scriptStackTop(s32, s32);
extern void *spotList;

s16 func_80059478(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;

    temp_s4 = func_80046748(spotList, scriptStackTop(arg1, 2) & 0xFFFF);
    temp_s2 = (s16) scriptStackTop(arg1, 3);
    temp_s3 = (s16) scriptStackTop(arg1, 4);
    temp_s1 = (s16) scriptStackTop(arg1, 5);
    temp_s0 = (s16) scriptStackTop(arg1, 6);
    return addWallPair(temp_s4, temp_s2, temp_s3, temp_s1, temp_s0, (s16) scriptStackTop(arg1, 7));
}

