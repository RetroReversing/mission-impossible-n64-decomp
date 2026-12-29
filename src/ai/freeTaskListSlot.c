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

s32 listGet(void *, s32); /* matched callee */
void listSet(void *, s32, s32); /* matched callee */
void taskDeinit(void *); /* matched callee */
M2C_UNK taskPoolFree(s32);                         /* extern */

/* Frees the task in a 1-based slot of the task list at owner + 0x24: deinitialises it, returns its memory to the pool and clears the slot. Always returns 1. */
s32 freeTaskListSlot(s32 owner, s32 slot) {
    void *list;
    s32 index;
    s32 task;

    list = owner + 0x24;
    index = slot - 1;
    task = listGet(list, index);
    if (task != 0) {
        taskDeinit((void *) task);
        taskPoolFree(task);
        listSet(list, index, 0);
    }
    return 1;
}
