#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } VecF;
typedef struct { u8 pad0[0x18]; s16 x, y, z; } Place;
typedef struct { s32 id; Place *place; u8 pad8[0xA]; u8 kind; u8 pad13[5]; f32 x, y, z; u8 pad24[0x20]; f32 angle; } Actor;
typedef struct { s16 id, x, y, z; } Spot;
Spot *getSpot(void *, s32);
s32 findInteractor(s32, s32);
Actor *getActor(s32);
s32 getInteractorList(void *);
u8 moveBlocked(VecF *, VecF *, s32);
s16 scriptStackTop(s32, s32);
u8 isInCone(f32, s16, s16, f32, s16, s16);
extern void *spotList;

/* Checks a scripted "can see" condition: the actor (named by the script's
   stack) must be facing the target within a 90 degree cone, with a clear
   path between them. Returns 1 if the target is seen, 0 otherwise. */
s32 checkSightCondition(void *script, s32 argBase) {
    VecF from;
    VecF to;
    Actor *actor;
    Actor *target;
    Spot *spot;
    s16 condKind;
    Place *place;

    condKind = scriptStackTop(argBase, 4);
    switch (condKind) {
    case 1:
        actor = getActor(findInteractor(getInteractorList(*(void **)((u8 *)script + 0xAC)), scriptStackTop(argBase, 2)));
        target = getActor(findInteractor(getInteractorList(*(void **)((u8 *)script + 0xAC)), scriptStackTop(argBase, 3)));
        if (isInCone(90.0f, actor->x, actor->z, actor->angle + scriptStackTop(argBase, 5), target->x, target->z)) {
            place = actor->place;
            from.x = place->x;
            from.y = place->y;
            from.z = place->z;
            place = target->place;
            to.x = place->x;
            to.y = place->y;
            to.z = place->z;
            if (actor->kind == condKind) {
                if (!moveBlocked(&from, &to, 0)) {
                    return 1;
                }
            } else if (!moveBlocked(&from, &to, 1)) {
                return 1;
            }
        }
        return 0;
    case 2:
        actor = getActor(findInteractor(getInteractorList(*(void **)((u8 *)script + 0xAC)), scriptStackTop(argBase, 2)));
        spot = getSpot(spotList, scriptStackTop(argBase, 3) & 0xFFFF);
        if (isInCone(90.0f, actor->x, actor->z, actor->angle + scriptStackTop(argBase, 5), spot->x, spot->z)) {
            from.x = actor->x;
            from.y = actor->y;
            from.z = actor->z;
            to.x = spot->x;
            to.y = spot->y;
            to.z = spot->z;
            if (!moveBlocked(&from, &to, 0)) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

