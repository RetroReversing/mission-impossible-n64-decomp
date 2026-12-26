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

s16 func_800334F8(s32, s32, s32, M2C_UNK);          /* extern */
s16 func_80033864(s32, s32, s32);                   /* extern */
M2C_UNK func_80053764(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern void *D_80093D58;
extern s32 D_80093D5C;
extern s16 D_80093D8C;
extern s32 D_80093EF4;
extern s16 D_80093F0A;

typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
    char pad24[0x3C];
    void *m60;
} Rec_func_8003C778_D_80093D58;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_8003C778_temp_a1;

void func_8003C778(s16 arg0) {
    u16 var_v0;
    void *temp_a1;

    temp_a1 = (((Rec_func_8003C778_D_80093D58 *) D_80093D58)->m60);
    D_80093D8C = arg0;
    D_80093EF4 |= 0x800000;
    if (temp_a1 != NULL) {
        var_v0 = M2C_FIELD((((Rec_func_8003C778_temp_a1 *) temp_a1)->m4), u16 *, 0xC);
        do { D_80093F0A = (s16) var_v0; } while (0);
    } else if (D_80093F0A == 0x7FFF) {
        var_v0 = func_80033864((s32) (((Rec_func_8003C778_D_80093D58 *) D_80093D58)->m18), (s32) (((Rec_func_8003C778_D_80093D58 *) D_80093D58)->m20), (s32) (((Rec_func_8003C778_D_80093D58 *) D_80093D58)->m1C));
        do { D_80093F0A = (s16) var_v0; } while (0);
    } else {
        var_v0 = func_800334F8((s32) (((Rec_func_8003C778_D_80093D58 *) D_80093D58)->m18), (s32) (((Rec_func_8003C778_D_80093D58 *) D_80093D58)->m20), (s32) (((Rec_func_8003C778_D_80093D58 *) D_80093D58)->m1C), 0xA);
        do { D_80093F0A = (s16) var_v0; } while (0);
    }
    do { func_80053764(D_80093D5C, arg0 & 0xFFFF, 0, 0xA); } while (0);
}

