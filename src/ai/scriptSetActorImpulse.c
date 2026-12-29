#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActor(void *);
int getInteractorList(char *);
void *findInteractor(s32, s16);
s16 scriptStackTop(s32, s32);

/* Script command: sets the actor that the interactor's target id (script stack arg 2) names to
 * 2 * (100 * v)^2 at offset 0x58, where v is script stack arg 3. */
void scriptSetActorImpulse(void *interactor, s32 script) {
    s32 interactorList;
    s32 actor;
    s32 speed;

    interactorList = getInteractorList(*(char **)((u8 *)interactor + 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(script, 2)));
    speed = scriptStackTop(script, 3) * 0x64;
    *(s32 *)((u8 *)actor + 0x58) = (s32) (speed * speed * 2);
}
