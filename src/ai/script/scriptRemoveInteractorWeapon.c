#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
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

s32 getActor(void *);
int getInteractorList(char *);
M2C_UNK removeSlotOfKind(u8);
void *findInteractor(s32, s16);
s16 scriptStackTop(M2C_UNK, M2C_UNK);

/* Script action: removes the weapon of the actor at stack depth 2 from the weapon slots, using its kind byte (+0x13). */
void scriptRemoveInteractorWeapon(void *obj, M2C_UNK stack) {
    s32 interactors;

    interactors = getInteractorList(M2C_FIELD(obj, s8 **, 0xAC));
    removeSlotOfKind(M2C_FIELD(getActor(findInteractor(interactors, scriptStackTop(stack, 2))), u8 *, 0x13));
}
