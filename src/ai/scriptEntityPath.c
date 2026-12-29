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

s32 getSpot(void *, s32); /* matched callee */
s32 getSpotLink(s32, s32); /* matched callee */
s32 findInteractor(s32, s32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
M2C_UNK planEntityPath(s32, s32, s16);               /* extern */
M2C_UNK updateEntityPath(s32, s32, s16);               /* extern */
M2C_UNK initEntityPath(s32, s32, s16);               /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */
extern void *spotList;

/* Script op: moves an actor along an entity path. Mode 0 plans a path to a spot, mode 1 updates it to another actor, mode 2 initialises it to a spot. */ void scriptEntityPath(void *owner, M2C_UNK script) {
    
    s32 interactors;
    s32 spot;
    s32 targetInteractors;
    s32 targetActor;
    s32 targetSpot;
    s32 actor;

    interactors = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
    actor = getActor(findInteractor(interactors, (s32) scriptStackTop(script, 2)));
    if ((scriptStackTop(script, 4) << 0x10) == 0) {
        spot = getSpot(spotList, scriptStackTop(script, 3) & 0xFFFF);
        planEntityPath(actor, spot, scriptStackTop(script, 5));
        return;
    }
    if (scriptStackTop(script, 4) == 1) {
        targetInteractors = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
        targetActor = getActor(findInteractor(targetInteractors, (s32) scriptStackTop(script, 3)));
        updateEntityPath(actor, targetActor, scriptStackTop(script, 5));
        return;
    }
    if (scriptStackTop(script, 4) == 2) {
        targetSpot = getSpotLink((s32) spotList, scriptStackTop(script, 3) & 0xFFFF);
        initEntityPath(actor, targetSpot, scriptStackTop(script, 5));
    }
}

