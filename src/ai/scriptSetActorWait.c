#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 osTvType;

/* Script command: sets the actor's wait deadline (slot 0x6C) to the current frame plus the script's
 * frame count, scaled by 6 on a non-zero TV type and by 5 otherwise. Then flags the actor's task. */
void scriptSetActorWait(void *script, s32 scriptSp) {
    s32 list;
    s32 *actor;

    list = getInteractorList(*(char **)((u8 *)script + 0xAC));
    actor = (s32 *)getActor(findInteractor(list, (s16)scriptStackTop(scriptSp, 2)));
    if (osTvType != 0) {
        actor[0x1B] = getFrameCount() + (s16)scriptStackTop(scriptSp, 3) * 6;
    } else {
        actor[0x1B] = getFrameCount() + (s16)scriptStackTop(scriptSp, 3) * 5;
    }
    taskSetFlag(*actor, 2, 1);
}
