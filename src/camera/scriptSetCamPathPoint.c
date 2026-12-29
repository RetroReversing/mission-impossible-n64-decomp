#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActor(void *);
int getInteractorList(char *);
void camSetPathPoint(s32, s16, s16, s32);
void *findInteractor(s32, s16);
s16 scriptStackTop(s32, s32);

/* Script command: aims the camera at a path point for an interactor's actor. Takes the interactor id, point index and flags override from the script stack, and always uses the override. */ void scriptSetCamPathPoint(void *task, s32 stack) {
    s32 pointIdx;
    s32 interactorList;
    s32 target;
    s16 flagsOverride;

    interactorList = getInteractorList(*(char **)((u8 *)task + 0xAC));
    target = getActor(findInteractor(interactorList, scriptStackTop(stack, 2)));
    pointIdx = (s16)scriptStackTop(stack, 3);
    flagsOverride = scriptStackTop(stack, 4);
    camSetPathPoint(target, (s16)pointIdx, flagsOverride, 1);
}

