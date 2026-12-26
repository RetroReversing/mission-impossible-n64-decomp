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
s32 func_80083610(M2C_UNK, s32);
static inline s32 get(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0)) {
            return M2C_FIELD(((arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 4)), s32 *, 8);
        }
        return 0;
    }
    return 0;
}
s32 func_80068A50(void *arg0, M2C_UNK arg1) {
u32 i; i = 0; while (i < M2C_FIELD(arg0, u32 *, 0) && func_80083610(arg1, get(arg0, i)) != 0) i++; if (i < M2C_FIELD(arg0, u32 *, 0)) return i; return -1;
}

