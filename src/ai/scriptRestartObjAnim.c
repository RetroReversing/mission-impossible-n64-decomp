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

void setObjAnimField1E(void *, s32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

/* Script command: if the object with interactor number top-2 is in state 1, clears its model's counter and starts animation stack top-3 on it. */ void scriptRestartObjAnim(void *owner, M2C_UNK scriptStack) {
    s32 interactorList;
    void *actor;

    interactorList = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(scriptStack, 2)));
    if (M2C_FIELD(actor, u8 *, 0x12) == 1) {
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 4), s32 *, 0x20) = 0;
        setObjAnimField1E(actor, scriptStackTop(scriptStack, 3) & 0xFFFF);
    }
}

