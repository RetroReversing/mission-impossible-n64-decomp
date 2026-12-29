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

void objSetFlags(void *, s32); /* matched callee */
s32 findInteractor(s32, s32); /* matched callee */
s32 getActor(void *); /* matched callee */
int getInteractorList(char *); /* matched callee */
M2C_UNK objClearFlags(void *, M2C_UNK);             /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */

/* Script op: attaches an actor to a target actor. Type 1 links the parent to the target. Type 0 makes the actor follow the target at its current offset, or clears the follow when the target is -1. */ void scriptAttachActor(void *owner, M2C_UNK script) {
    s32 interactors;
    s32 linkList;
    s32 followList;
    s32 target;
    u8 actorType;
    void *parent;
    void *actor;

    interactors = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
    actor = getActor(findInteractor(interactors, (s32) scriptStackTop(script, 2)));
    actorType = M2C_FIELD(actor, u8 *, 0x12);
    if (actorType == 1) {
        parent = M2C_FIELD(actor, M2C_UNK **, 4);
        if (scriptStackTop(script, 3) == -1) {
            M2C_FIELD(parent, s32 *, 0xAC) = 0;
            return;
        }
        linkList = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
            M2C_FIELD(parent, s32 *, 0xAC) = getActor(findInteractor(linkList, (s32) scriptStackTop(script, 3)));
        return;
    }
    if (actorType == 0) {
        if (scriptStackTop(script, 3) == -1) {
            objClearFlags(actor, 0x4000);
            return;
        }
        followList = getInteractorList(M2C_FIELD(owner, s8 **, 0xAC));
            target = getActor(findInteractor(followList, (s32) scriptStackTop(script, 3)));
        M2C_FIELD(parent, s32 *, 0xAC) = target;
        objSetFlags(actor, 0x4000);
        M2C_FIELD(actor, f32 *, 0x24) = (f32) (M2C_FIELD(actor, f32 *, 0x18) - M2C_FIELD(target, f32 *, 0x18));
        M2C_FIELD(actor, f32 *, 0x28) = (f32) (M2C_FIELD(actor, f32 *, 0x1C) - M2C_FIELD(target, f32 *, 0x1C));
        M2C_FIELD(actor, f32 *, 0x2C) = (f32) (M2C_FIELD(actor, f32 *, 0x20) - M2C_FIELD(target, f32 *, 0x20));
        M2C_FIELD(actor, s32 *, 0x60) = target;
    }
}

