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

s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
s16 pathCellFlags(s32, s32, s32);                   /* extern */
s32 worldToCellX(f32);                             /* extern */
s32 worldToCellZ(f32);                             /* extern */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

s16 func_80059F80(void *arg0, M2C_UNK arg1) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    void *temp_v0;

    temp_s0_2 = getInteractorList(M2C_FIELD(arg0, s8 **, 0xAC));
    temp_v0 = getActor(findInteractor(temp_s0_2, scriptStackTop(arg1, 2)));
    temp_s1 = worldToCellX(M2C_FIELD(temp_v0, f32 *, 0x18)) & 0xFFFF;
    temp_s0 = worldToCellZ(M2C_FIELD(temp_v0, f32 *, 0x20)) & 0xFFFF;
    return pathCellFlags(temp_s1, temp_s0, scriptStackTop(arg1, 3) & 0xFF);
}

