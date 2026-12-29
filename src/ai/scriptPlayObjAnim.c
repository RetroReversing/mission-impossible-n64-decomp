#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
s8 actorTestState(void *, s32);
s32 objHasFlags(void *, s32);
void objSetFlags(void *, s32);
void playAnim(s32, s16, s32, s32);
void taskSetFlag(void *, s32, s32);
s16 scriptStackTop(s32, s32);

/* Script command: plays animation stack top-3 on the object with interactor number top-2. Does nothing if the
 * object has no model or task, its task is already flagged 1, or the object is already busy (flag bit 1). */
void scriptPlayObjAnim(void *owner, s32 scriptStack) {
    s32 interactorList;
    s32 *obj;

    interactorList = getInteractorList(*(char **)((u8 *)owner + 0xAC));
    obj = (s32 *)getActor((void *)findInteractor(interactorList, (s16)scriptStackTop(scriptStack, 2)));
    if (obj[1] != 0) {
        if (obj[0] != 0 && (actorTestState((void *)obj[0], 1) << 24) == 0 && !(objHasFlags(obj, 1) & 0xFF)) {
            playAnim(obj[1], (s16)scriptStackTop(scriptStack, 3), 4, 10);
            taskSetFlag((void *)obj[0], 8, 0);
            objSetFlags(obj, 1);
            taskSetFlag((void *)obj[0], 1, 1);
        }
    }
}
