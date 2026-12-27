#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 id; void *place; u8 pad8[0x10]; f32 x, y, z; u8 pad24[0x30]; u32 dist; } Actor;
typedef struct { s16 id, x, y, z; } Spot;
Spot *getSpot(void *, s32);
s32 findInteractor(s32, s32);
Actor *getActor(s32);
s32 getInteractorList(void *);
s16 scriptStackTop(s32, s32);
f64 sqrt(f64);
extern void *spotList;

/* Distance for a query that names two references (actors, or an actor and a spot),
 * or the stored distance when the query asks for a single actor. */
s16 getRefDistance(void *arg0, s32 arg1) {
    Actor *a;
    Actor *b;
    Spot *spot;
    s32 dx;
    s32 dy;
    s32 dz;

    switch (scriptStackTop(arg1, 4)) {
    case 1:
        a = getActor(findInteractor(getInteractorList(*(void **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 2)));
        b = getActor(findInteractor(getInteractorList(*(void **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 3)));
        dx = a->x - b->x;
        dx = dx * dx;
        dz = a->z - b->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dz);
    case 2:
        a = getActor(findInteractor(getInteractorList(*(void **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 2)));
        spot = getSpot(spotList, scriptStackTop(arg1, 3) & 0xFFFF);
        dx = a->x - spot->x;
        dx = dx * dx;
        dz = a->z - spot->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dz);
    case 0:
        a = getActor(findInteractor(getInteractorList(*(void **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 2)));
        scriptStackTop(arg1, 3);
        return (u32) sqrt(a->dist);
    case 3:
        a = getActor(findInteractor(getInteractorList(*(void **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 2)));
        b = getActor(findInteractor(getInteractorList(*(void **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 3)));
        dx = a->x - b->x;
        dx = dx * dx;
        dy = a->y - b->y;
        dy = dy * dy;
        dz = a->z - b->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dy + dz);
    case 4:
        a = getActor(findInteractor(getInteractorList(*(void **)((u8 *)arg0 + 0xAC)), scriptStackTop(arg1, 2)));
        spot = getSpot(spotList, scriptStackTop(arg1, 3) & 0xFFFF);
        dx = a->x - spot->x;
        dx = dx * dx;
        dy = a->y - spot->y;
        dy = dy * dy;
        dz = a->z - spot->z;
        dz = dz * dz;
        return (u32) sqrt(dx + dy + dz);
    }
    return 0;
}

