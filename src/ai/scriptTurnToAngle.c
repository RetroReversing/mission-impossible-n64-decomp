#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActor(void *); int getInteractorList(char *); void turnToAngle(s32, s16, s16); void *findInteractor(s32, s16); s32 scriptStackTop(s32, s32);

/* Script command: turns the actor named by the interactor's target id (script stack arg 2)
 * toward targetAngle (arg 3) over turnFrames frames (arg 4). */
void scriptTurnToAngle(void *interactor, s32 script) {
    s32 interactorList;
    s32 actor;
    s32 targetAngle;
    s32 turnFrames;

    interactorList = getInteractorList(*(char **)((u8 *)interactor + 0xAC));
    actor = getActor(findInteractor(interactorList, (s16)scriptStackTop(script, 2)));
    targetAngle = (s16)scriptStackTop(script, 3);
    turnFrames = (s16)scriptStackTop(script, 4);
    turnToAngle(actor, targetAngle, turnFrames);
}
