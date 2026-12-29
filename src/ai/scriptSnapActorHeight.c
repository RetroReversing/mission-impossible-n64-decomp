#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad[0xC]; s16 hC; } Sub;
typedef struct { u8 pad0[4]; Sub *sub; u8 pad8[0xA]; u8 kind; u8 pad13[5]; f32 x, y, z; } Obj;
s32 findInteractor(s32, s16);
Obj *getActor(s32);
s32 getInteractorList(s32);
void updateObjBounds(Sub *);
s32 areaHeightAt(s32, s32);
s16 scriptStackTop(s32, s32);

/* Script command: sets the height of the actor named by the top of the script stack. If a second actor
 * is given and both are kind 1, it copies that actor's height; otherwise it snaps the actor to the
 * collision floor under its position. Then it refreshes the actor's bounds. */
void scriptSnapActorHeight(u8 *self, s32 script) {
    Obj *actor;
    Obj *other;

    actor = getActor(findInteractor(getInteractorList(*(s32 *) (self + 0xAC)), scriptStackTop(script, 2)));
    if (scriptStackTop(script, 3) != -1) {
        other = getActor(findInteractor(getInteractorList(*(s32 *) (self + 0xAC)), scriptStackTop(script, 3)));
        if (actor->kind == 1 && other->kind == actor->kind) {
            actor->y = other->sub->hC;
            updateObjBounds(actor->sub);
        }
    } else {
        actor->y = areaHeightAt(actor->x, actor->z);
        updateObjBounds(actor->sub);
    }
}

