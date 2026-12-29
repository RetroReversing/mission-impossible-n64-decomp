#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad[0xAC]; char *interactors; } CamScriptOwner;
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void startActorPairCam(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s16 scriptStackTop(s32, s32);

/* Script command: starts a camera on two actors. Their names are the top two
   script stack values, looked up in the owner's interactor list. The other
   values are the camera parameters, stack positions 2 and 5 to 10. */
/* Script command: starts a camera between two actors. Their names are script stack values 3 and 4, resolved through the owner's interactor list. Values 2 and 5-10 are passed on to startActorPairCam. */ void scriptStartActorPairCam(CamScriptOwner *owner, s32 script) {
    s32 actorA = getActor((void *) findInteractor(getInteractorList(owner->interactors), scriptStackTop(script, 3)));
    s32 actorB = getActor((void *) findInteractor(getInteractorList(owner->interactors), scriptStackTop(script, 4)));
    startActorPairCam(scriptStackTop(script, 2), actorA, actorB, scriptStackTop(script, 5), scriptStackTop(script, 6), scriptStackTop(script, 7), scriptStackTop(script, 8), scriptStackTop(script, 9), scriptStackTop(script, 0xA));
}

