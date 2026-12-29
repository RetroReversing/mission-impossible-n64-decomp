#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getActorList(void);
s16 getActorCount(void);
s32 testPlayerFlag(s32);
s32 getPlayer(void);
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 pad0[2]; s16 x0, y0, z0, x1, y1, z1; s16 pad10[2]; f32 r; } Box;
typedef struct { s32 unk0; Box *box; u8 pad8[0xA]; u8 type; } Obj;
typedef struct { u8 pad0[0x18]; V3 pos; } Actor;
extern Obj *nearbyObjs[];

/* Collects up to 30 type-1 objects whose box is near the actor into nearbyObjs and returns how many were found. */ s16 collectNearbyObjs(Actor *actor) {
    V3 offset;
    Box *box;
    Obj *obj;
    Obj **objList;
    s32 count;
    s32 i;

    count = 0;
    objList = (Obj **) getActorList();
    for (i = 0; i < getActorCount(); i++, objList++) {
        obj = *objList;
        if (obj->type == 1) {
            box = obj->box;
            offset.x = (box->x0 + box->x1) / 2.0f;
            offset.z = (box->z0 + box->z1) / 2.0f;
            offset.x -= actor->pos.x;
            offset.z -= actor->pos.z;
            if (offset.x * offset.x + offset.z * offset.z < (box->r + 200.0f) * (box->r + 200.0f)) {
                if (actor != (Actor *) getPlayer() || !((u8) testPlayerFlag(0x100000)) || (!(box->y1 + 100.0f < actor->pos.y) && !(actor->pos.y < box->y0 - 100.0f))) {
                    nearbyObjs[count] = obj;
                    count++;
                    if (count == 0x1E) {
                        return count;
                    }
                }
            }
        }
    }
    return count;
}

