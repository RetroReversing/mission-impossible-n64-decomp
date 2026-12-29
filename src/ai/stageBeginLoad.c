#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 initTaskTable(void *, s32);
void setTaskEntry(void *, s32, s32);
s32 getTaskSlotCount(char *);
extern s32 stageOpcodeHandler;
extern s32 stageInteractorVoidOpFn;
extern s32 resourceReadFn;
extern s8 taskSlots;

/* Starts a stage load: checks that the task slots can take the load (returns 0 if not),
 * clears every task slot, stores the two load values and the read callback, and returns 1. */
s32 stageBeginLoad(s32 handle, s32 loadValue1, s32 loadValue2, s32 readFn)
{
    s32 i;

    if (initTaskTable(&taskSlots, handle) == 0) return 0;
    {
        i = 0;
        while (i < getTaskSlotCount(&taskSlots)) {
            setTaskEntry(&taskSlots, i, 0);
            i += 1;
        }
        stageOpcodeHandler = loadValue1;
        stageInteractorVoidOpFn = loadValue2;
        resourceReadFn = readFn;
        return 1;
    }
    return 0;
}
