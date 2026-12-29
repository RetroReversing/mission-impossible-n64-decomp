#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(char *);
s32 setCamFollowGoal(s32, s16, s16, s16, s16);
s32 scriptStackTop(s32, s32);

/* Script command: sets the camera follow goal for the actor of the interactor named by stack top 2, using stack tops 3-6. */ void scriptCameraSetFollowGoal(void *scriptObj, s32 stack) {
    s32 list;
    s32 actor;

    list = getInteractorList(*(s8 **)((s8 *)scriptObj + 0xAC));
    actor = getActor(findInteractor(list, scriptStackTop(stack, 2)));
    setCamFollowGoal(actor, scriptStackTop(stack, 3), scriptStackTop(stack, 4), scriptStackTop(stack, 5), scriptStackTop(stack, 6));
}

