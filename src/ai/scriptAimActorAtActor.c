#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setObjHeading(void *, f32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
f32 wrapAngleDeg(f32);
s32 turnToAngle(s32, s16, s16);
s16 scriptStackTop(s32, s32);
f32 atan2Rad(f32, f32);
extern f64 f64PiDouble;

/* Script command: turns fromActor to face toActor, both named by script arguments 2 and 3. With an optional turn speed in argument 4 the turn is animated, otherwise the heading is set at once. */ void scriptAimActorAtActor(void *scriptObj, s32 scriptCtx) {
    s32 list;
    s32 targetList;
    s32 fromActor;
    void *toActor;
    f32 heading;
    s16 turnSpeed;

    list = getInteractorList(*(char **)((u8 *)scriptObj + 0xAC));
    fromActor = getActor(findInteractor(list, (s32) scriptStackTop(scriptCtx, 2)));
    targetList = getInteractorList(*(char **)((u8 *)scriptObj + 0xAC));
    toActor = (void *) getActor(findInteractor(targetList, (s32) scriptStackTop(scriptCtx, 3)));
    heading = (f32) -((f64) (atan2Rad(*(f32 *)((u8 *)fromActor + 0x20) - *(f32 *)((u8 *)toActor + 0x20), *(f32 *)((u8 *)fromActor + 0x18) - *(f32 *)((u8 *)toActor + 0x18)) * 180.0f) / f64PiDouble);
    heading -= 90.0f;
    wrapAngleDeg(heading);
    turnSpeed = scriptStackTop(scriptCtx, 4);
    if (turnSpeed == 0) {
        setObjHeading((void *) fromActor, heading);
        return;
    }
    turnToAngle(fromActor, (s16) (s32) heading, turnSpeed);
}

