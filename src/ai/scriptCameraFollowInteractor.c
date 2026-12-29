#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void cameraSetTarget(s32, f32, f32, f32);
s16 scriptStackTop(s32, s32);

/* Script command: makes the camera follow the actor of the interactor named by stack top 2, with an offset from stack tops 3-5. */ void scriptCameraFollowInteractor(void *scriptObj, s32 stack) {
    f32 offY;
    f32 offX;
    f32 offZ;
    s32 list;
    s32 actor;

    list = getInteractorList(*(char **)((u8 *)scriptObj + 0xAC));
    actor = getActor(findInteractor(list, (s16)scriptStackTop(stack, 2)));
    offX = (f32)(s16)scriptStackTop(stack, 3);
    offY = (f32)(s16)scriptStackTop(stack, 4);
    offZ = (f32)(s16)scriptStackTop(stack, 5);
    cameraSetTarget(actor, offX, offY, offZ);
}

