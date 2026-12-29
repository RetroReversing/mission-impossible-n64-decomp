#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x1D]; u8 flags; u8 pad1E[0x8A]; void *owner; } Box;
typedef struct { s32 unk0; Box *box; u8 pad8[0xA]; u8 type; } Obj;
typedef struct { u8 pad0[0x5C]; Obj *hit; s32 unk60; } Actor;
s32 objHasFlagBits(void *, s32);
s32 getPlayer(void);
u8 resolveActorBoxCollision(Actor *, Box *, f32, void *, void *);
u8 collideActorWithBox(Actor *, Box *, f32, void *, void *);
extern Obj *nearbyObjs[];
extern u16 axisDirFlags;

/* Tests the actor against the first n nearby collision boxes between fromPos and toPos. Records
 * the owner of the first hit box and returns 1 on a hit. The player retries up to 10 times when
 * a box with flag 2 is hit. Mode 0 and mode 1 use different box tests. */
u8 checkActorBoxHits(Actor *actor, void *fromPos, void *toPos, f32 radius, s16 n, u8 mode) {
    u8 ret;
    s16 tries;
    s32 i;
    u8 again;
    Box *box;
    Obj *obj;
    u8 hit;
    ret = 0;
    tries = 0;
    actor->unk60 = 0;
    do {
        tries++;
        again = 0;
        for (i = 0; i < n; i++) {
            obj = nearbyObjs[i];
            if (obj->type == 1) {
                box = obj->box;
                if (mode == 0) { hit = resolveActorBoxCollision(actor, box, radius, fromPos, toPos); } else { hit = collideActorWithBox(actor, box, radius, fromPos, toPos); }
                if (hit) {
                    if ((box->flags & 2) && actor == (Actor *) getPlayer() && !(axisDirFlags & 0x10)) {
                        again = 1;
                    }
                    if (!((u8) objHasFlagBits(box->owner, 0x200))) {
                        if (actor->hit == NULL || !(actor->hit->box->flags & 2)) {
                            actor->hit = box->owner;
                        }
                        ret = 1;
                    }
                }
            }
        }
    } while (again && tries < 11);
    return ret;
}
