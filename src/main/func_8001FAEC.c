#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80003620(void);
s16 func_8000362C(void);
s32 func_80003B2C(void *);
s32 func_800200B0(s32, void *, s32);
s32 func_8003D330();
extern f64 D_80091560;

void func_8001FAEC(s32 arg0, s32 arg1) {
    f64 temp_fs0;
    f64 var_fv0;
    s16 var_s1;
    s32 temp_v1;
    s32 *var_s2;
    s32 temp_s0;

    var_s2 = (s32 *) func_80003620();
    var_s1 = 0;
    temp_fs0 = D_80091560;
    while (var_s1 < func_8000362C()) {
        temp_s0 = *var_s2;
        if ((*(u8 *) (temp_s0 + 0x12) == 0) && (temp_s0 != arg0) && (temp_s0 != func_8003D330()) && (func_80003B2C((void *) temp_s0) & 0xFF)) {
            temp_v1 = *(s32 *) (temp_s0 + 0x54) - *(s32 *) (arg0 + 0x54);
            var_fv0 = (f64) temp_v1;
            if (temp_v1 < 0) {
                var_fv0 += temp_fs0;
            }
            if ((f32) var_fv0 < 40000.0f) {
                func_800200B0(arg0, (void *) temp_s0, arg1);
            }
        }
        var_s2++;
        var_s1++;
    }
}
