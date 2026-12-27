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

void objSetFlags(void *, s32); /* matched callee */
s32 findInteractor(s32, s32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
M2C_UNK objClearFlags(void *, M2C_UNK);             /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

void func_8005EAF0(void *arg0, M2C_UNK arg1) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0_2;
    u8 temp_v1;
    void *temp_s4;
    void *temp_v0;

    temp_s0 = getInteractorList(M2C_FIELD(arg0, s8 **, 0xAC));
    temp_v0 = getActor(findInteractor(temp_s0, (s32) scriptStackTop(arg1, 2)));
    temp_v1 = M2C_FIELD(temp_v0, u8 *, 0x12);
    if (temp_v1 == 1) {
        temp_s4 = M2C_FIELD(temp_v0, M2C_UNK **, 4);
        if (scriptStackTop(arg1, 3) == -1) {
            M2C_FIELD(temp_s4, s32 *, 0xAC) = 0;
            return;
        }
        temp_s0_2 = getInteractorList(M2C_FIELD(arg0, s8 **, 0xAC));
            M2C_FIELD(temp_s4, s32 *, 0xAC) = getActor(findInteractor(temp_s0_2, (s32) scriptStackTop(arg1, 3)));
        return;
    }
    if (temp_v1 == 0) {
        if (scriptStackTop(arg1, 3) == -1) {
            objClearFlags(temp_v0, 0x4000);
            return;
        }
        temp_s0_3 = getInteractorList(M2C_FIELD(arg0, s8 **, 0xAC));
            temp_v0_2 = getActor(findInteractor(temp_s0_3, (s32) scriptStackTop(arg1, 3)));
        M2C_FIELD(temp_s4, s32 *, 0xAC) = temp_v0_2;
        objSetFlags(temp_v0, 0x4000);
        M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x18) - M2C_FIELD(temp_v0_2, f32 *, 0x18));
        M2C_FIELD(temp_v0, f32 *, 0x28) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x1C) - M2C_FIELD(temp_v0_2, f32 *, 0x1C));
        M2C_FIELD(temp_v0, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x20) - M2C_FIELD(temp_v0_2, f32 *, 0x20));
        M2C_FIELD(temp_v0, s32 *, 0x60) = temp_v0_2;
    }
}

