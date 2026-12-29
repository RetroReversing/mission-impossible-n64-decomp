#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 listGet(void *, s32);
int listCount(char *);
s32 taskIdOf(void *);

/* Returns 1 + the index of the first entry in owner's list (at +0x24) whose task id is taskId, or 0 if there is none. */ s32 findTaskListIndex(s32 owner, s32 taskId) {
    s32 i;
    s8 *list;

    list = owner + 0x24;
    i = 0;
    while ((i < listCount(list)) && ((listGet(list, i) == 0) || (taskIdOf(listGet(list, i)) != taskId))) {
        i += 1;
    }
    return (i == listCount(list)) ? 0 : i + 1;
}

