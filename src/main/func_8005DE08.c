#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 scriptStackTop(s32, s32);
void func_8000ED2C(f32, f32, f32);

void func_8005DE08(s32 arg0, s32 arg1) {
    f32 temp_fs0;
    f32 temp_fs1;

    temp_fs1 = (f32) scriptStackTop(arg1, 2);
    temp_fs0 = (f32) scriptStackTop(arg1, 3);
    func_8000ED2C(temp_fs1, temp_fs0, (f32) scriptStackTop(arg1, 4));
}

