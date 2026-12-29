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

s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
void *findInteractor(s32, s16);                      /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

/* Script command helper: finds the interactor whose id is the second value from the top of the stack, then returns the s16 at +0xC of its linked record, or -1 if the actor or link is missing. */ /* Script command helper: finds the interactor whose id is the top stack value, then returns the s16 at +0xC of its linked record, or -1 if the actor or link is missing. */ s16 scriptGetInteractorLinkValue(void *obj, M2C_UNK stack) {
    s32 interactorList;
    s32 actor;
    void *link;

    interactorList = getInteractorList(M2C_FIELD(obj, s8 **, 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(stack, 2)));
    if (actor == 0) {
        return -1;
    }
    link = M2C_FIELD(actor, M2C_UNK **, 4);
    if (link == NULL) {
        return -1;
    }
    return M2C_FIELD(link, s16 *, 0xC);
}

