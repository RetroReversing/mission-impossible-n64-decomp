#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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

s32 getBankInfo(void *, u32); /* matched callee */
s32 loadBank(void *, u32);                     /* extern */
M2C_UNK osWritebackDCache(s32, s32);                /* extern */
extern void *activeArchive;

/* Loads font bank entry fontId into memory, writes back its data cache using the size from the bank info, and returns the loaded address. */ s32 loadFont(s32 fontId) {
    s32 address;
    u32 bankId;

    bankId = fontId & 0xFFFF;
    address = loadBank(activeArchive, bankId);
    osWritebackDCache(address, *(s32 *)getBankInfo(activeArchive, bankId));
    return address;
}

