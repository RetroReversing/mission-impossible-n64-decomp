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

void func_80056EB4(void *); /* matched callee */
int func_80056F14(char *); /* matched callee */
void func_80056FFC(void *); /* matched callee */
M2C_UNK func_8005A71C(s32, s32);                    /* extern */

void func_8005A5C8(s32 arg0) {
    s32 var_s0;
    s8 *temp_s2;

    var_s0 = 0;
    temp_s2 = arg0 + 0x24;
loop_1:
    if (var_s0 < func_80056F14(temp_s2)) {
        func_8005A71C(arg0, var_s0 + 1);
        var_s0++;
        goto loop_1;
    }
    func_80056EB4(temp_s2);
    func_80056FFC(arg0 + 8);
}

