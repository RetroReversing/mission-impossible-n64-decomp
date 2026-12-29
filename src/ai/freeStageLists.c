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

void resetRectList(void); /* matched callee */
void freeTaskSlot(s32); /* matched callee */
M2C_UNK freeAllTaskSlots();                            /* extern */
M2C_UNK runTaskSlotOp(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK taskPoolFree(s32);                         /* extern */
extern s32 stageTaskList;
extern s32 spotList;
extern s32 stageDataList;
extern s32 stageSlotTable;
extern M2C_UNK matchAnyTaskSlot;
extern M2C_UNK isPrevRectId;

/* Tears down the stage: registers two callbacks on the slot table, clears the
 * slot tasks, resets the stage state, and frees the three task lists. */
void freeStageLists(void) {
    runTaskSlotOp(stageSlotTable, 3, &isPrevRectId);
    runTaskSlotOp(stageSlotTable, 1, &matchAnyTaskSlot);
    freeTaskSlot(stageSlotTable);
    freeAllTaskSlots();
    resetRectList();
    if (stageTaskList != 0) {
        taskPoolFree(stageTaskList);
        stageTaskList = 0;
    }
    if (spotList != 0) {
        taskPoolFree(spotList);
        spotList = 0;
    }
    if (stageDataList != 0) {
        taskPoolFree(stageDataList);
        stageDataList = 0;
    }
}
