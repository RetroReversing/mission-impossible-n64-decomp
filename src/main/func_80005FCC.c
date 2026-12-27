#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK getAnimRootMotion();               /* extern */
M2C_UNK func_80005E94(void *);                      /* extern */
f32 func_80035F48(M2C_UNK);                         /* extern */
M2C_UNK rotateVec2Deg(f32, void *, void *);         /* extern */
extern u16 D_800892A0;

void func_80005FCC(void *arg0, void *arg1) {
    f32 sp10[3];
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv0;
    u16 temp_v1;

    getAnimRootMotion(arg0 + 0x68);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x62);
    if (temp_v1 != 0) {
        temp_fs0 = (f32) M2C_FIELD(arg0, u16 *, 0x60) / (f32) temp_v1;
        getAnimRootMotion(arg0 + 0x88, sp10);
        temp_ft0 = 1.0f - temp_fs0;
        M2C_FIELD(arg1, f32 *, 0) = (f32) ((temp_ft0 * M2C_FIELD(arg1, f32 *, 0)) + (temp_fs0 * sp10[0]));
        M2C_FIELD(arg1, f32 *, 4) = (f32) ((temp_ft0 * M2C_FIELD(arg1, f32 *, 4)) + (temp_fs0 * sp10[1]));
        M2C_FIELD(arg1, f32 *, 8) = (f32) ((temp_ft0 * M2C_FIELD(arg1, f32 *, 8)) + (temp_fs0 * sp10[2]));
    }
    rotateVec2Deg(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xBC8), f32 *, 0x44), arg1, arg1 + 8);
    func_80005E94(arg0);
    if (D_800892A0 != 0) {
        temp_fv0 = func_80035F48(0);
        M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) * temp_fv0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) * temp_fv0);
        M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) * temp_fv0);
    }
}

