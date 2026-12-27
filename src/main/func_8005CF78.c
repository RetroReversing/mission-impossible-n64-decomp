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

s32 getSpot(void *, s32); /* matched callee */
s32 func_80046764(s32, s32); /* matched callee */
s32 findInteractor(s32, s32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
M2C_UNK planEntityPath(s32, s32, s16);               /* extern */
M2C_UNK updateEntityPath(s32, s32, s16);               /* extern */
M2C_UNK initEntityPath(s32, s32, s16);               /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */
extern void *spotList;

void func_8005CF78(void *arg0, M2C_UNK arg1) {
    
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s2;

    temp_s0 = getInteractorList(M2C_FIELD(arg0, s8 **, 0xAC));
    temp_s2 = getActor(findInteractor(temp_s0, (s32) scriptStackTop(arg1, 2)));
    if ((scriptStackTop(arg1, 4) << 0x10) == 0) {
        temp_s0_2 = getSpot(spotList, scriptStackTop(arg1, 3) & 0xFFFF);
        planEntityPath(temp_s2, temp_s0_2, scriptStackTop(arg1, 5));
        return;
    }
    if (scriptStackTop(arg1, 4) == 1) {
        temp_s0_3 = getInteractorList(M2C_FIELD(arg0, s8 **, 0xAC));
        temp_s0_4 = getActor(findInteractor(temp_s0_3, (s32) scriptStackTop(arg1, 3)));
        updateEntityPath(temp_s2, temp_s0_4, scriptStackTop(arg1, 5));
        return;
    }
    if (scriptStackTop(arg1, 4) == 2) {
        temp_s0_5 = func_80046764((s32) spotList, scriptStackTop(arg1, 3) & 0xFFFF);
        initEntityPath(temp_s2, temp_s0_5, scriptStackTop(arg1, 5));
    }
}

