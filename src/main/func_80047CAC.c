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

void *func_80068CF0(s32, M2C_UNK);                       /* extern */
M2C_UNK func_8006B8F8(void *);                      /* extern */
extern u16 D_8009600E;
extern u16 D_80096010;

void func_80047CAC(s32 arg0) {
    u16 var_v0;
    u16 var_v0_2;
    void *temp_v0;

    temp_v0 = func_80068CF0(arg0, 0xA);
    var_v0 = M2C_FIELD(temp_v0, u16 *, 6);
    if (var_v0 == 0) { D_80096010 = (u16) (0x3E4); } else { D_80096010 = var_v0; }
    var_v0_2 = M2C_FIELD(temp_v0, u16 *, 8);
    if (var_v0_2 == 0) {
        var_v0_2 = 0x3E8;
    }
    D_8009600E = var_v0_2;
    func_8006B8F8(temp_v0);
}

