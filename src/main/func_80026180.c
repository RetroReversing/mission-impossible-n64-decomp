#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800025CC(void *, s32); /* matched callee */
s16 func_80033864(s32, s32, s32);                   /* extern */
extern f64 D_80091650;
extern f64 D_80091658;
extern s8 D_800A8E88;
extern s8 D_800A927C;
extern s8 D_800A9851;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x3C];
    f32 m44;
} Rec_func_80026180_arg0;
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
} Rec_func_80026180_arg1;
typedef struct {
    char pad0[0x24];
    s16 m24;
    s16 m26;
    s16 m28;
} Rec_func_80026180_temp_v1;

void func_80026180(void *arg0, void *arg1, s8 arg2) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    void *temp_v1;

    temp_v1 = (((Rec_func_80026180_arg0 *) arg0)->m4);
    (((Rec_func_80026180_arg1 *) arg1)->m34) = (f32) (((f64) (((Rec_func_80026180_arg0 *) arg0)->m44) * D_80091650) / D_80091658);
    temp_fv0 = (f32) (((Rec_func_80026180_temp_v1 *) temp_v1)->m24);
    (((Rec_func_80026180_arg1 *) arg1)->m24) = temp_fv0;
    (((Rec_func_80026180_arg1 *) arg1)->m18) = temp_fv0;
    temp_fv0_2 = (f32) (((Rec_func_80026180_temp_v1 *) temp_v1)->m26);
    (((Rec_func_80026180_arg1 *) arg1)->m28) = temp_fv0_2;
    (((Rec_func_80026180_arg1 *) arg1)->m1C) = temp_fv0_2;
    D_800A927C = 0;
    D_800A9851 = arg2;
    temp_fv0_3 = (f32) (((Rec_func_80026180_temp_v1 *) temp_v1)->m28);
    (((Rec_func_80026180_arg1 *) arg1)->m2C) = temp_fv0_3;
    (((Rec_func_80026180_arg1 *) arg1)->m20) = temp_fv0_3;
    func_800025CC(arg1, 0x40);
    (((Rec_func_80026180_arg1 *) arg1)->m3C) = 0;
    (((Rec_func_80026180_arg1 *) arg1)->m30) = func_80033864((s32) (((Rec_func_80026180_arg1 *) arg1)->m18), (s32) (((Rec_func_80026180_arg1 *) arg1)->m20), (s32) (((Rec_func_80026180_arg1 *) arg1)->m1C));
    D_800A8E88 = 0;
}

