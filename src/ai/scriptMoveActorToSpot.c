#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct SpotPos { s16 unk0; s16 x; s16 y; s16 z; s16 heading[3]; } SpotPos;
typedef struct ActorObj { s32 u0; s32 unk4; u8 pad[10]; u8 unk12; u8 pad2[5]; f32 x; f32 y; f32 z; } ActorObj;
SpotPos *getSpot(void *, u16);
s32 findInteractor(s32, s32);
ActorObj *getActor(s32);
s32 getInteractorList(void *);
s32 objSetPosition(ActorObj *, f32 *);
void setObjHeading(ActorObj *, f32);
s16 scriptStackTop(s32, s32);
extern void *spotList;

/* Script op: moves an actor to a spot. Actors in modes 0-2 are moved with objSetPosition and turned to the spot's heading; other actors just get the spot's coordinates copied. */
void scriptMoveActorToSpot(void *ctx, s32 args) {
    f32 pos[3];
    s32 list;
    ActorObj *actor;
    SpotPos *spot;

    list = getInteractorList(*(void **)((s8 *)ctx + 0xAC));
    actor = getActor(findInteractor(list, scriptStackTop(args, 2)));
    spot = getSpot(spotList, scriptStackTop(args, 3));
    if (actor->unk12 == 1 || actor->unk12 == 2 || actor->unk12 == 0) {
        if (actor->unk4 != 0) {
            pos[0] = spot->x; pos[1] = spot->y; pos[2] = spot->z;
            objSetPosition(actor, pos);
            setObjHeading(actor, spot->heading[1]);
        }
    } else {
        actor->x = spot->x; actor->y = spot->y; actor->z = spot->z;
    }
}

