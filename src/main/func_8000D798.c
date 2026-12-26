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

s32 func_800689E0(void *, u32); /* matched callee */
s32 func_8006F924(s32); /* matched callee */
s32 MusBankStartSong(void *, s32); /* matched callee */
M2C_UNK func_8000CA04(s32, u8 *, u8 *);             /* extern */
s32 func_80068BB4(void *, s32, s32);                /* extern */
M2C_UNK func_8006F8A4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8006FA68(s32, u8);                     /* extern */
M2C_UNK func_8006FAC8(s32, u8);                     /* extern */
M2C_UNK func_8006FBA8(s32, M2C_UNK);                /* extern */
extern u16 D_80086230;
extern u16 D_80086232;
extern s8 D_80086234;
extern u8 D_80086235;
extern u8 D_800899C8;
extern void *D_800938D4;
extern void *D_800938DC;
extern s32 D_800938E0;
extern s32 D_800938E4;
extern s32 D_800938E8;
extern s32 D_800938EC;
extern s32 D_800938F0;
extern s32 D_800938F4;

void func_8000D798(u16 arg0, s32 arg1, u16 arg2) {
    u8 sp10;
    u8 sp11;
    s32 t;
    s32 temp_a2;
    
    s32 temp_v0;

    if (func_8006F924(2) & 0xFFFF) {
        func_8006F8A4(2, 0);
        do {

        } while (func_8006F924(2) & 0xFFFF);
    }
    D_800938E8 = 0;
    D_800938F0 = 0;
    (*(u8 *)&D_80086234) = 0x80;
    if (D_80086230 != arg0) {
        D_80086230 = arg0;
        D_800938E4 = D_800938E0;
        if ((func_80068BB4(D_800938DC, arg0, D_800938E0) & 0xFF) == 0) { D_800938E8 = 0; D_80086230 = 0xFFFF; D_800938E4 = 0; D_800938F0 = 0; D_80086232 = 0xFFFF; D_800938EC = 0; return; }
    }
    if (D_80086232 != arg2) {
        D_80086232 = arg2;
        temp_a2 = D_800938E0 + ((*(s32 *)func_800689E0(D_800938DC, arg0) + 0x10) & ~0xF);
        D_800938EC = temp_a2;
        if ((func_80068BB4(D_800938DC, arg2, temp_a2) & 0xFF) == 0) { D_800938E8 = 0; D_80086230 = 0xFFFF; D_800938E4 = 0; D_800938F0 = 0; D_80086232 = 0xFFFF; D_800938EC = 0; return; }
    }
    D_800938F4 = arg1;
    if (arg1 != 0) {
        func_8000CA04(arg1, &sp10, &sp11);
    } else {
        sp11 = 0x80;
        sp10 = D_80086235;
    }
    D_800938E8 = MusBankStartSong(D_800938D4, D_800938E4);
    temp_v0 = MusBankStartSong(D_800938D4, D_800938EC);
    D_800938F0 = temp_v0;
    func_8006FA68(temp_v0, sp10);
    func_8006FAC8(D_800938E8, 0x80U);
    func_8006FAC8(D_800938F0, sp11);
    if (D_800899C8 != 0) {
        func_8006FBA8(D_800938E8, 0xC0);
        func_8006FBA8(D_800938F0, 0xC0);
    }
}

