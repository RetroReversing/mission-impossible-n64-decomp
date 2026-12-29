#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s16);
s32 getActor(s32);
s32 getInteractorList(void *);
s32 setCameraTargets(s16, s32, s32);
s16 scriptStackTop(s32, s32);

/* Script command: sets the camera's targets from the actors picked by stack values 3 and 4,
 * using stack value 2 as the camera id. */
void scriptSetCameraTargets(void *obj, s32 stack) {
    s16 cameraId;
    s32 interactors, target, interactorsB;

    cameraId = scriptStackTop(stack, 2);
    interactors = getInteractorList(*(void **)((s8 *)obj + 0xAC));
    target = getActor(findInteractor(interactors, scriptStackTop(stack, 3)));
    interactorsB = getInteractorList(*(void **)((s8 *)obj + 0xAC));
    setCameraTargets(cameraId, target, getActor(findInteractor(interactorsB, scriptStackTop(stack, 4))));
}
