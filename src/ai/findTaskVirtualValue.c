#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 listGet(void *, s32);
int listCount(char *);
int taskIdOf(char *);
s32 findVirtualElement(s32, s32);

/* Finds the first entry in obj's task list whose task id is taskId, then returns the value stored
 * under valueKey in that entry's virtual element table (low 16 bits). If no task matches, the
 * lookup falls back to entry -1, which is what the original code does. */
s32 findTaskVirtualValue(s8 *obj, s32 taskId, s32 valueKey) {
    s32 taskKey;
    s32 i;
    s32 entryIdx;
    s8 *taskList;

    taskKey = taskId & 0xFFFF;
    taskList = obj + 0x24;
    i = 0;
    for (;;) {
        if (!(i < listCount(taskList))) {
            break;
        }
        if (listGet(taskList, i) == 0) {
            i += 1;
            continue;
        }
        if (taskIdOf((char *) listGet(taskList, i)) == taskKey) {
            break;
        }
        i += 1;
    }
    if (i != listCount(taskList)) {
        entryIdx = i + 1;
    } else {
        entryIdx = 0;
    }
    return findVirtualElement(listGet(obj + 0x24, entryIdx - 1), valueKey & 0xFFFF) & 0xFFFF;
}

