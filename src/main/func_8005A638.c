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

s32 func_80056EEC(void *, s32); /* matched callee */
void func_80056F00(void *, s32, s32); /* matched callee */
int func_80056F14(char *); /* matched callee */
void func_800612E0(void *); /* matched callee */
M2C_UNK func_80061280(s32, M2C_UNK, s32, M2C_UNK, s32, s32 *); /* extern */
s32 func_8006B790(M2C_UNK);                         /* extern */
M2C_UNK func_8006B8F8(s32);                         /* extern */

s32 func_8005A638(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 p; s32 i;
    p = func_8006B790(0xCC);
    if (p == 0) return 0;
    func_80061280(p, arg1, *arg0, arg2, arg3, arg0);
    i = 0;
    for (i = 0; i < func_80056F14((s8 *) arg0 + 0x24); i++) { if (func_80056EEC((s8 *) arg0 + 0x24, i) == 0) { func_80056F00((s8 *) arg0 + 0x24, i, p); break; } }
    if (i == func_80056F14((s8 *) arg0 + 0x24)) {
        func_800612E0((void *) p);
        func_8006B8F8(p);
        return -1;
    }
    return i + 1;
}

