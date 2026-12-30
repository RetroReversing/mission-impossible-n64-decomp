#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getInteractorList(char *);
s32 findInteractor(s32, s32);
s32 getActor(void *);
s16 scriptStackTop(s32, s32);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
s32 turnToAngle(s32, s16, s16);
extern f64 kF64Pi_TurnToPoint;
/* Script command: turns the actor named by stack value 2 toward the point (stack values 3 and 4) over stack value 5 frames. */
void scriptTurnActorToPoint(void *self, s32 stack) {
    f32 point[3];
    s32 list;
    s32 actor;
    f32 heading;

    list = getInteractorList(*(char **)((u8 *)self + 0xAC));
    actor = getActor((void *) findInteractor(list, (s32) scriptStackTop(stack, 2)));
    point[0] = (f32) scriptStackTop(stack, 3);
    point[2] = (f32) scriptStackTop(stack, 4);
    heading = (f32) -((f64) (atan2Rad(*(f32 *)((u8 *)actor + 0x20) - point[2], *(f32 *)((u8 *)actor + 0x18) - point[0]) * 180.0f) / kF64Pi_TurnToPoint);
    heading -= 90.0f;
    wrapAngleDeg(heading);
    turnToAngle(actor, (s16) (s32) heading, scriptStackTop(stack, 5));
}
