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

void func_8000E100(void); /* matched callee */
u16 func_8000E2E0(void); /* matched callee */
s32 func_80027828(s32); /* matched callee */
void func_80033204(s32); /* matched callee */
void func_80033270(s32); /* matched callee */
s32 func_800333FC(void); /* matched callee */
void func_80048C1C(s8); /* matched callee */
s32 func_80048C68(void); /* matched callee */
void func_80063520(s16); /* matched callee */
void func_800638FC(s16, s16, s16); /* matched callee */
M2C_UNK func_800277B4(M2C_UNK, s16);                /* extern */
M2C_UNK func_800332D4(s32 *);                       /* extern */
M2C_UNK func_80063480(s16);                         /* extern */
M2C_UNK func_80063A10(s32 *, s16, M2C_UNK);         /* extern */
s32 func_8006C058();                                /* extern */
M2C_UNK func_8006C0D8(s32);                         /* extern */
M2C_UNK func_8006C2F0();                            /* extern */
M2C_UNK func_8006C3A4(s32 *);                       /* extern */

void func_8003B590(s16 arg0, s16 arg1, s16 arg2) {
    s32 sp10;

    func_80063480(arg0);
    func_800638FC(arg0, 0, 0);
    func_800277B4(0, arg1);
    func_80033204(0xF);
    func_80048C1C(1);
    func_800277B4(2, arg2);
    for (;;) {
        func_8000E100();
        sp10 = func_8006C058();
        func_8006C3A4(&sp10);
        func_80063A10(&sp10, arg0, 0xFF);
        func_800332D4(&sp10);
        func_8006C0D8(sp10);
        if (!(func_80027828(2) & 0xFF)) {
            if (!(func_80048C68() & 0xFF) || !(func_80027828(0) & 0xFF) || !(func_8000E2E0() & 0x1000)) {
                continue;
            }
        }
        break;
    }
    func_80033270(5);
    while (func_800333FC() & 0xFF) {
        sp10 = func_8006C058();
        func_8006C3A4(&sp10);
        func_80063A10(&sp10, arg0, 0xFF);
        func_800332D4(&sp10);
        func_8006C0D8(sp10);
    }
    func_8006C2F0();
    func_80063520(arg0);
    func_80048C1C(1);
}

