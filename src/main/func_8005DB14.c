#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8000FB64(s16 a, s16 b, s16 c, s16 d, s32 e);
s16 scriptStackTop(s32 a, s32 b);

void func_8005DB14(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s3 = scriptStackTop(arg1, 2);
    temp_s2 = scriptStackTop(arg1, 3);
    temp_s1 = scriptStackTop(arg1, 4);
    temp_s0 = scriptStackTop(arg1, 5);
    func_8000FB64(temp_s3, temp_s2, temp_s1, temp_s0, (s32) scriptStackTop(arg1, 6));
}

