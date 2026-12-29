#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 a; s16 x; s16 y; s16 z; s16 p[3]; } Pt;
typedef struct { s32 u0; s32 unk4; u8 p[10]; u8 unk12; u8 p2[5]; f32 x; f32 y; f32 z; } Ob;
Pt *getSpot(void *, u16);
s32 findInteractor(s32, s32);
Ob *getActor(s32);
s32 getInteractorList(void *);
s32 objSetPosition(Ob *, f32 *);
s16 scriptStackTop(s32, s32);
extern void *spotList;

/* Script op: moves the interactor numbered stack[2] onto the spot numbered stack[3].
 * The height is kept. Bodies in collision state 0-2 that have a body go through
 * objSetPosition, the others just get their x and z set. */
void scriptPlaceActorOnSpot(void *ctx, s32 stack) {
    f32 pos[3];
    s32 interactorList;
    Ob *actor;
    Pt *spot;

    interactorList = getInteractorList(*(void **)((s8 *)ctx + 0xAC));
    actor = getActor(findInteractor(interactorList, scriptStackTop(stack, 2)));
    spot = getSpot(spotList, scriptStackTop(stack, 3));
    if (actor->unk12 == 1 || actor->unk12 == 2 || actor->unk12 == 0) {
        if (actor->unk4 != 0) {
            pos[0] = spot->x;
            pos[1] = actor->y;
            pos[2] = spot->z;
            objSetPosition(actor, pos);
        }
    } else {
        actor->x = spot->x;
        actor->z = spot->z;
    }
}
