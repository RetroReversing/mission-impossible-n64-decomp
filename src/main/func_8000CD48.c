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

s32 func_800025F0(void *, s32); /* matched callee */
M2C_UNK func_8000CA04(void *, u8 *, u8 *);          /* extern */
M2C_UNK func_8006FA68(s32, u8);                     /* extern */
M2C_UNK func_8006FAC8(s32, u8);                     /* extern */
extern u16 D_80086232;
extern u8 D_80086235;
extern s32 D_800938F0;
extern void *D_800938F4;

void func_8000CD48(void) {
    u8 sp10;
    u8 sp11;

    if ((D_80086232 != 0xFFFF) && (D_800938F0 != 0)) {
        if ((D_800938F4 != NULL) && !(func_800025F0(D_800938F4, 0x20) & 0xFF)) {
            func_8000CA04(D_800938F4, &sp10, &sp11);
        } else {
            sp11 = 0x80;
            sp10 = D_80086235;
        }
        func_8006FA68(D_800938F0, sp10);
        func_8006FAC8(D_800938F0, sp11);
    }
}

