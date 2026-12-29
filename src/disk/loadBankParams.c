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

void *loadBank(s32, M2C_UNK);                       /* extern */
M2C_UNK taskPoolFree(void *);                      /* extern */
extern u16 bankParamB;
extern u16 bankParamA;

/* Loads bank 10 from the pak table and stores its two timing params in bankParamA and bankParamB, using defaults when zero, then frees the bank. */ void loadBankParams(s32 table) {
    u16 paramA;
    u16 paramB;
    void *bank;

    bank = loadBank(table, 0xA);
    paramA = M2C_FIELD(bank, u16 *, 6);
    if (paramA == 0) { bankParamA = (u16) (0x3E4); } else { bankParamA = paramA; }
    paramB = M2C_FIELD(bank, u16 *, 8);
    if (paramB == 0) {
        paramB = 0x3E8;
    }
    bankParamB = paramB;
    taskPoolFree(bank);
}

