#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getInteractorList(char *);
s32 findInteractor(s32, s32);
s32 getActor(void *);
s16 scriptStackTop(s32, s32);
s32 getSpot(void *, s32);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
s32 turnToAngle(s32, s16, s16);
extern void *spotList;
/* Script command: turns an actor to face a spot, using the spot's X and Z position and the actor's position. */ void scriptTurnActorToSpot(void *arg0, s32 arg1) {
    f32 spotPos[3];
    s32 interactors;
    s32 actor;
    s16 *spot;
    f32 angle;

    interactors = getInteractorList(*(char **)((u8 *)arg0 + 0xAC));
    actor = getActor((void *) findInteractor(interactors, scriptStackTop(arg1, 2)));
    spot = (s16 *) getSpot(spotList, (u16) scriptStackTop(arg1, 3));
    spotPos[0] = spot[1];
    spotPos[2] = spot[3];
    angle = -(atan2Rad(*(f32 *)((u8 *)actor + 0x20) - spotPos[2], *(f32 *)((u8 *)actor + 0x18) - spotPos[0]) * 180.0f / 3.14159265358979323846);
    angle -= 90.0f;
    wrapAngleDeg(angle);
    turnToAngle(actor, (s16) (s32) angle, scriptStackTop(arg1, 4));
}

