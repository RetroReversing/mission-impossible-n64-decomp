#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 listGet(void *, s32); /* matched callee */
int listCount(char *); /* matched callee */
int taskIdOf(char *); /* matched callee */
s32 getActor(void *); /* matched callee */
/* Returns the task id of the interactor in obj's list whose actor is actorId, or -1 if none matches. */ s32 findInteractorTaskId(s32 obj, s32 actorId) {
    s32 i;
    s8 *list;

    list = obj + 0x24;
    i = 0;
loop_1:
    if ((i < listCount(list)) && ((listGet(list, i) == 0) || (getActor(listGet(list, i)) != actorId))) {
        i += 1;
        goto loop_1;
    }
    if (i != listCount(list)) {
        return taskIdOf(listGet(list, i));
    }
    return -1;
}

