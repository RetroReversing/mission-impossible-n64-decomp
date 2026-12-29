#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void addCamAngleLimit(s32, s16, s16, s16, s32, s32, s32, s32, s32);
s16 scriptStackTop(s32, s32);

/* Script command: adds a camera angle limit for an actor. The actor is an interactor number on the
   script stack; the rest are a position, an angle range, clamp values and a record slot. */
void scriptAddCamAngleLimit(void *scene, s32 script) {
    s32 actor;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 angleA;
    s32 angleB;
    s32 clampLo;
    s32 clampHi;

    actor = getActor((void *) findInteractor(getInteractorList(*(char **)((u8 *)scene + 0xAC)), (s32) scriptStackTop(script, 2)));
    posX = scriptStackTop(script, 3);
    posY = scriptStackTop(script, 4);
    posZ = scriptStackTop(script, 5);
    angleA = scriptStackTop(script, 6);
    angleB = scriptStackTop(script, 7);
    clampLo = scriptStackTop(script, 8);
    clampHi = scriptStackTop(script, 9);
    addCamAngleLimit(actor, posX, posY, posZ, (s32) angleA, (s32) angleB, (s32) clampLo, (s32) clampHi, (s32) scriptStackTop(script, 0xA));
}

