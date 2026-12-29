#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getTaskEntry(void *, s32);
void setTaskEntry(void *, s32, s32);
int getTaskSlotCount(char *);
void initStageTask(s32, s32, s32);
void clearTaskList(s32);
s32 taskAlloc(s32);
void taskPoolFree(s32);
extern s8 taskSlots;

/* Allocates a 0x2C-byte stage task, initialises it from id and param, and stores it in the
 * first free slot. Returns slot + 1, or 0 when no slot is free (the task is then freed). */
s32 addStageTask(s32 id, s32 param) {
    s32 task;
    s32 slot;

    task = taskAlloc(0x2C);
    if (task != 0) {
        initStageTask(task, id, param);
        slot = 0;
for (;;)
{
        if (slot < getTaskSlotCount(&taskSlots)) {
            if (getTaskEntry(&taskSlots, slot) != 0) {
                slot += 1;
                continue;
            }
            setTaskEntry(&taskSlots, slot, task);
        }
break;
}
        if (slot != getTaskSlotCount(&taskSlots)) {
            return slot + 1;
        }
        clearTaskList(task);
        taskPoolFree(task);
    }
    return 0;
}
