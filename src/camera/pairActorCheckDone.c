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

void setObjLinkedSlot(void *, s32); /* matched callee */
s32 getLinkedObjByte5D(void *); /* matched callee */
M2C_UNK objClearFlagBits(void *, M2C_UNK);             /* extern */
M2C_UNK setActorPairValue(s32, u16);                    /* extern */
extern M2C_UNK pairActorFirst;
extern void *pairActorB;
extern s32 pairActorSavedWord;

/* Checks the pairActorFirst handles: when the first is below 3 and the second is 0xFD or more, it releases pairActorB, resets both handles, clears their 0x800 flag bits, and returns 1; otherwise returns 0. */ s32 pairActorCheckDone(void) {
    s32 state0;
    s32 done;

    state0 = getLinkedObjByte5D(M2C_FIELD(&pairActorFirst, M2C_UNK **, 0));
    done = 0;
    if (((u32) (state0 & 0xFF) < 3U) & ((u32) (getLinkedObjByte5D(M2C_FIELD(&pairActorFirst, M2C_UNK **, 4)) & 0xFF) >= 0xFDU)) {
        setActorPairValue(pairActorSavedWord, M2C_FIELD(M2C_FIELD(pairActorB, M2C_UNK **, 4), u16 *, 4));
        setObjLinkedSlot(M2C_FIELD(&pairActorFirst, M2C_UNK **, 0), 0xFF);
        setObjLinkedSlot(M2C_FIELD(&pairActorFirst, M2C_UNK **, 4), 0);
        objClearFlagBits(M2C_FIELD(&pairActorFirst, M2C_UNK **, 0), 0x800);
        objClearFlagBits(M2C_FIELD(&pairActorFirst, M2C_UNK **, 4), 0x800);
        done = 1;
     return 1; }
    return 0;
}

