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

s32 listGet(void *, s32); /* matched callee */
void listSet(void *, s32, s32); /* matched callee */
int listCount(char *); /* matched callee */
void taskDeinit(void *); /* matched callee */
M2C_UNK taskInit(s32, M2C_UNK, s32, M2C_UNK, s32, s32 *); /* extern */
s32 taskAlloc(M2C_UNK);                         /* extern */
M2C_UNK taskPoolFree(s32);                         /* extern */

/* Allocates a task from the pool, initializes it and stores it in the first empty slot of the owner's
 * task list (at 0x24). Returns the 1-based slot, 0 if the pool is empty, or -1 if the list is full. */
s32 taskListSpawn(s32 *owner, M2C_UNK kind, M2C_UNK param, s32 arg) {
    s32 task;
    s32 slot;

    task = taskAlloc(0xCC);
    if (task == 0) return 0;
    taskInit(task, kind, *owner, param, arg, owner);
    slot = 0;
    for (slot = 0; slot < listCount((s8 *) owner + 0x24); slot++) {
        if (listGet((s8 *) owner + 0x24, slot) == 0) {
            listSet((s8 *) owner + 0x24, slot, task);
            break;
        }
    }
    if (slot == listCount((s8 *) owner + 0x24)) {
        taskDeinit((void *) task);
        taskPoolFree(task);
        return -1;
    }
    return slot + 1;
}

