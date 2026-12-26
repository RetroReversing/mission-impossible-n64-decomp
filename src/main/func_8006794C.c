#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f64 func_800830F0(f64);
f64 func_800831D0(f64);
extern f64 D_80092CC0;

void func_8006794C(f32 arg0, f32 *arg1, f32 *arg2) {
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs3;
    f64 temp_fs0;
    f64 temp_fs0_2;
    f64 temp_fs1;
    f64 temp_fs3_2;
    f64 temp_fs4;
    f64 temp;

    temp = (f64) (f32) ((f64) arg0 * D_80092CC0);
    temp_fs2 = *arg1;
    temp_fs3 = *arg2;
    temp_fs4 = temp;
    temp_fs1 = func_800831D0(temp_fs4) * (f64) temp_fs2;
    temp_fs3_2 = (f64) temp_fs3;
    temp_fs1_2 = (f32) (temp_fs1 + (func_800830F0(temp_fs4) * temp_fs3_2));
    temp_fs0 = -func_800830F0(temp_fs4) * (f64) temp_fs2;
    temp_fs0_2 = temp_fs0 + (func_800831D0(temp_fs4) * temp_fs3_2);
    *arg1 = temp_fs1_2;
    *arg2 = (f32) temp_fs0_2;
}

