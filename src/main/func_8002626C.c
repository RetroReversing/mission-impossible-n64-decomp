#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800025CC(void *, s32); /* matched callee */
f32 func_80067D04(f32); /* matched callee */
f32 func_80066FAC(f32, f32);                        /* extern */
extern s8 D_800A8E88;
extern s8 D_800A927C;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
} Rec_func_8002626C_arg1;
typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    s16 m30;
    char pad32[0x2];
    f32 m34;
    char pad38[0x4];
    s32 m3C;
    char pad40[0x4];
    f32 m44;
    char pad48[0x36];
    s8 m7E;
} Rec_func_8002626C_arg0;

void func_8002626C(void *arg0, void *arg1) {
    f32 temp_ft2;
    f32 var_fa0;
    f64 temp_fv1;

    if (((((Rec_func_8002626C_arg1 *) arg1)->m0) == (((Rec_func_8002626C_arg0 *) arg0)->m18)) && ((((Rec_func_8002626C_arg1 *) arg1)->m8) == (((Rec_func_8002626C_arg0 *) arg0)->m20))) {
        var_fa0 = (((Rec_func_8002626C_arg0 *) arg0)->m44);
    
    temp_ft2 = func_80067D04(var_fa0);} else {
        var_fa0 = (f32) (((f64) (func_80066FAC((((Rec_func_8002626C_arg1 *) arg1)->m8) - (((Rec_func_8002626C_arg0 *) arg0)->m20), (((Rec_func_8002626C_arg1 *) arg1)->m0) - (((Rec_func_8002626C_arg0 *) arg0)->m18)) * 180.0f) / 3.141592653589793) + 90.0);
    
    temp_ft2 = func_80067D04(var_fa0);}
    ((Rec_func_8002626C_arg0 *) arg0)->m44 = temp_ft2;
    temp_fv1 = ((f64) temp_ft2 * 3.141592653589793) / 180.0;
    ((Rec_func_8002626C_arg0 *) arg0)->m34 = (f32) temp_fv1;
    ((Rec_func_8002626C_arg0 *) arg0)->m7E = 0x20;
    D_800A927C = 1;
    ((Rec_func_8002626C_arg0 *) arg0)->m24 = ((Rec_func_8002626C_arg0 *) arg0)->m18; ((Rec_func_8002626C_arg0 *) arg0)->m28 = ((Rec_func_8002626C_arg0 *) arg0)->m1C; ((Rec_func_8002626C_arg0 *) arg0)->m2C = ((Rec_func_8002626C_arg0 *) arg0)->m20;
    func_800025CC(arg0, 0x40);
    (((Rec_func_8002626C_arg0 *) arg0)->m3C) = 0;
    (((Rec_func_8002626C_arg0 *) arg0)->m30) = 0x2710;
    D_800A8E88 = 0;
}


