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

u16 findAreaHeight(s32, s32, s32, s32);          /* extern */
u16 floorHeightAt(s32, s32, s32);                   /* extern */
extern void *shooterObj;
extern void *D_80093D5C;
extern u16 D_80093D8C;
extern s32 playerFlags;
extern u16 D_80093F0A;

void func_8003C86C(void) {
    u16 temp_s0;
    u16 var_v0;
    void *temp_a1;

    if (((*(u16 *)((s8 *)D_80093D5C + 0x6C)) == D_80093D8C) && ((*(u8 *)((s8 *)D_80093D5C + 0x6E)) != 0)) {
        temp_a1 = (*(s32 **)((s8 *)shooterObj + 0x60));
        playerFlags &= 0xFF7FFFFF;
        temp_s0 = D_80093F0A;
        do { if (temp_a1 != NULL) {
            D_80093F0A = ((*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_a1 + 4)) + 0xC)));
        } else if ((s16) temp_s0 == 0x7FFF) {
            var_v0 = floorHeightAt((s32) (*(f32 *)((s8 *)shooterObj + 0x18)), (s32) (*(f32 *)((s8 *)shooterObj + 0x20)), (s32) (*(f32 *)((s8 *)shooterObj + 0x1C)));
            D_80093F0A = var_v0;
        } else {
            var_v0 = findAreaHeight((s32) (*(f32 *)((s8 *)shooterObj + 0x18)), (s32) (*(f32 *)((s8 *)shooterObj + 0x20)), (s32) (*(f32 *)((s8 *)shooterObj + 0x1C)), 0xA);
            D_80093F0A = var_v0;
        } } while (0);
        temp_s0 -= D_80093F0A;
        (*(s16 *)((s8 *)D_80093D5C + 0x82)) = temp_s0;
    }
}

