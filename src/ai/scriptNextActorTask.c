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

int getObjField0C();
s32 findInteractor();
int taskIdOf();
s32 getActor();
int getInteractorList();
s16 scriptStackTop();

/* Script command: returns the task id of the next entry after the actor's cursor whose kind matches the stack value, or -1 and resets the cursor when none is left. */ s16 scriptNextActorTask(void *engine, s32 stack) {
    s32 interactorIdx;
    s32 interactorList;
    s32 entries;
    s32 actor;
    s16 wantKind;
    s8 **entry;
    u16 nextCursor;
    u16 cursor;

    interactorList = getInteractorList(M2C_FIELD(engine, s8 **, 0xAC));
    interactorIdx = findInteractor(interactorList, (s32) scriptStackTop(stack, 2));
    actor = getActor(interactorIdx);
    if (actor != 0) {
        cursor = M2C_FIELD(actor, u16 *, 0x10);
        entries = getObjField0C((s8 *) actor);
        wantKind = scriptStackTop(stack, 3);
        entry = *(s32 *)(((s32) (cursor << 0x10) >> 0xE) + entries);
        if (entry != NULL) {
            for (;;) {
                if (M2C_FIELD(entry, u8 *, 0x12) != (wantKind)) {
                    nextCursor = cursor + 1;
                    entry = *(s32 *)(((s32) (nextCursor << 0x10) >> 0xE) + entries);
                    cursor = nextCursor;
                    if (entry != NULL) {
                        continue;
                    }
                }
                break;
            }
            if (entry != NULL) {
                cursor++;
                M2C_FIELD(actor, u16 *, 0x10) = cursor;
                return taskIdOf(*entry);
            }
            goto block_7;
        }
block_7:
        M2C_FIELD(actor, u16 *, 0x10) = 0U;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}

