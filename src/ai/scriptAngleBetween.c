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

s32 findInteractor(s32, s32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
f32 wrapAngleDeg(f32); /* matched callee */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */
f32 atan2Rad(f32, f32);                        /* extern */
extern f64 kF64Pi_AngleDegrees;

/* Script command helper: returns the heading in degrees, wrapped, from the object at stack top-3 to the object at
 * stack top-2, measured on the x/z plane. */
s16 scriptAngleBetween(void *owner, M2C_UNK scriptStack) {
    s32 interactorList;
    s32 actorA;
    s32 interactorListB;
    s32 actorB;
    void *temp_v0;

    interactorList = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
    actorA = getActor((void *)findInteractor(interactorList, (s32) scriptStackTop(scriptStack, 2)));
    interactorListB = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
    temp_v0 = (void *)getActor((void *)findInteractor(interactorListB, (s32) scriptStackTop(scriptStack, 3)));
    return (s16) (s32) wrapAngleDeg((f32) ((f64) (atan2Rad(M2C_FIELD(actorA, f32 *, 0x18) - M2C_FIELD(temp_v0, f32 *, 0x18), M2C_FIELD(actorA, f32 *, 0x20) - M2C_FIELD(temp_v0, f32 *, 0x20)) * 180.0f) / kF64Pi_AngleDegrees));
}
