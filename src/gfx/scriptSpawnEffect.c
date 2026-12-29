#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x12]; s8 type; u8 pad13[5]; f32 posX; f32 posY; f32 posZ; u8 tail[0x5C]; } EffectObj;
s16 scriptStackTop(void *, s32);
s32 getSpot(void *, s32);
s32 findInteractor(s32, s32);
s32 getActor(void *);
int getInteractorList(char *);
void spawnObjEffect(s32, s16, s16, s16, s16);
extern void *spotList;

/* Script op: spawns an effect at a spot record (mode 0) or at an interactor's actor (mode 1, and mode 2+ with an offset kind). */
void scriptSpawnEffect(void *owner, void *stack) {
    EffectObj fx;
    s16 *spot;
    s32 actor;

    if (scriptStackTop(stack, 4) == 0) {
        spot = (s16 *) getSpot(spotList, scriptStackTop(stack, 2) & 0xFFFF);
        fx.posX = spot[1];
        fx.posY = spot[2];
        fx.posZ = spot[3];
        fx.type = 0;
        spawnObjEffect((s32) &fx, -1, scriptStackTop(stack, 3), scriptStackTop(stack, 5), scriptStackTop(stack, 6));
    } else if (scriptStackTop(stack, 4) == 1) {
        actor = getActor((void *) findInteractor(getInteractorList(*(char **) ((u8 *) owner + 0xAC)), scriptStackTop(stack, 2)));
        spawnObjEffect(actor, -1, scriptStackTop(stack, 3), scriptStackTop(stack, 5), scriptStackTop(stack, 6));
    }
    if (scriptStackTop(stack, 4) >= 2) {
        actor = getActor((void *) findInteractor(getInteractorList(*(char **) ((u8 *) owner + 0xAC)), scriptStackTop(stack, 2)));
        spawnObjEffect(actor, scriptStackTop(stack, 3), scriptStackTop(stack, 4) - 2, scriptStackTop(stack, 5), scriptStackTop(stack, 6));
    }
}

