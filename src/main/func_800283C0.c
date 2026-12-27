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
void func_80026A24(void);
void func_8002727C(s32);
s32 func_8000D014(s32, s32, s32);
s32 strlen(s8 *);
extern s16 D_800862E0;
extern s16 D_800A9648;
extern s8 *D_800A9688;

void func_800283C0(s8 *arg0, s16 arg1) {
    s8 *p = arg0;
    u8 on = 0;
    while (*p != 0) {
        if (*p == '~') {
            on ^= 1;
            *p++ = -1;
            if (on) {
                while (*p != 0 && *p != 0x7E) {
                    u8 c = *p;
                    if (c >= 'A' && c <= 'Z') { *p = c + 0x4A; }
                    else if (c >= 'a' && c <= 'z') { *p = c + 0x2A; }
                    p++;
                }
            }
        } else {
            if (*p == '$') { *p = 0xA; }
            p++;
        }
    }
    if ((strlen(arg0) == 1) && (*(u8 *) arg0 == 0xA)) {
        func_8002727C(0);
        D_800A9688 = NULL;
        D_800A9648 = -1;
    } else {
        func_8002727C(1);
        D_800A9688 = arg0;
        func_80026A24();
        D_800A9648 = arg1;
        func_8000D014(5, 0, 2);
    }
    D_800862E0 = -1;
}

