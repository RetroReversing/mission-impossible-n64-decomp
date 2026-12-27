#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_8005DE08 (matched), with its names changed by decompdecomp */
s16 scriptStackTop(s32, s32);
void func_8000ED48(f32, f32, f32);

void func_8005DEAC(s32 arg0, s32 arg1) {
    f32 temp_fs0;
    f32 temp_fs1;

    temp_fs1 = (f32) scriptStackTop(arg1, 2);
    temp_fs0 = (f32) scriptStackTop(arg1, 3);
    func_8000ED48(temp_fs1, temp_fs0, (f32) scriptStackTop(arg1, 4));
}

