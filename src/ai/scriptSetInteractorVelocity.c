#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getInteractorList(char *);
s32 scriptStackTop(s32, s32);
void *findInteractor(s32, s32);
s32 getActor(void *);
s32 setObjVelocity(s32, s32, s32, s32);
/* Script command: sets the velocity of the interactor named by stack value 2, using
 * the three values after it. */
void scriptSetInteractorVelocity(void *task, s32 scriptStack) {
    s32 owner;
    s32 interactorId;
    s32 actor;
    s32 vx;
    s32 vy;

    owner = getInteractorList(*(char **)((s8 *)task + 0xac));
    interactorId = (s16)scriptStackTop(scriptStack, 2);
    actor = getActor(findInteractor(owner, interactorId));
    vx = (s16)scriptStackTop(scriptStack, 3);
    vy = (s16)scriptStackTop(scriptStack, 4);
    setObjVelocity(actor, vx, vy, (s16)scriptStackTop(scriptStack, 5));
}

