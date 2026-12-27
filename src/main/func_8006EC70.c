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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
s32 osMotorInit(M2C_UNK *, void *, u32);            /* extern */
M2C_UNK osMotorStop(void *);                        /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern u8 D_8008E721;
extern u8 D_8008E722;
extern M2C_UNK D_800A2B30;
extern M2C_UNK D_800A2B80;
extern M2C_UNK D_800A2F58;
extern u8 D_800A30FC;
extern M2C_UNK D_800A3100;

void func_8006EC70(s32 arg0) {
    M2C_UNK sp10;
    u32 temp_s1;
    void *temp_s0;

    temp_s1 = arg0 & 0xFF;
    if ((((s32) D_800A30FC >> temp_s1) & 1) && (temp_s1 < (u8) D_8008E721)) {
        if (D_8008E722 != 0) {
            osRecvMesg(&D_800A2B80, &sp10, 1);
        }
        temp_s0 = (void *)((temp_s1 * 0x68)); temp_s0 = (void *)((char *)temp_s0 + (s32)(&D_800A2F58));
        *(&D_800A3100 + temp_s1) = osMotorInit(&D_800A2B30, temp_s0, temp_s1);
        osMotorStop(temp_s0);
        if (D_8008E722 != 0) {
            osSendMesg(&D_800A2B80, 0, 0);
        }
    }
}

