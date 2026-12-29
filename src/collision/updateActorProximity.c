#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 pad0[2]; s16 x0, y0, z0, x1, y1, z1; } Box;
typedef struct { s32 unk0; Box *box; u8 pad8[0xA]; u8 type; u8 active; u8 pad14[4]; V3 pos; u8 pad24[0x30]; u32 dist; u8 pad58[4]; void *hit; u8 pad60[8]; u16 sound; } Actor;
void setActorFlags(void *, s32);
void objClearFlagBits(void *, s32);
s32 objHasFlagBits(void *, s32);
Actor **getActorList(void);
s16 getActorCount(void);
s32 objHasStatusBit1(void *);
void resumeActiveInteractor(void *, u16);
u16 playSoundAt(u16, void *, u16);
s16 checkAttackHit(Actor *, Actor *, V3 *, s16);
void getActorPushOffset(Actor *, Actor *, V3 *);
s32 testPlayerFlag(s32);
Actor *getPlayer(void);
void radarRemoveBody(void *);
extern u8 mainThreadStack;
extern u32 shooterValueSq;
extern u32 rangeSquared;
extern s16 scriptVar;
extern u8 shotFromPlayerFlag;

/* Per-frame pass over the actor list relative to the player: refreshes each actor's
 * squared distance, handles hits and proximity triggers, and fires pickups near the player. */
void updateActorProximity(Actor *arg0, V3 *arg1) {
    V3 pos;
    V3 c;
    Actor *obj;
    Box *box;
    Actor **list;
    s32 i;
    f32 dy;

    if (arg0 == (Actor *) getPlayer()) {
        pos.x = arg0->pos.x + arg1->x;
        pos.z = arg0->pos.z + arg1->z;
        list = (Actor **) getActorList();
        for (i = 0; i < getActorCount(); list++, i++) {
            obj = *list;
            if (obj->type == 1) {
                box = obj->box;
                c.x = (box->x0 + box->x1) / 2.0f;
                c.z = (box->z0 + box->z1) / 2.0f;
                obj->dist = (pos.x - c.x) * (pos.x - c.x) + (pos.z - c.z) * (pos.z - c.z);
            } else {
                obj->dist = (pos.x - obj->pos.x) * (pos.x - obj->pos.x) + (pos.z - obj->pos.z) * (pos.z - obj->pos.z);
            }
            if ((u8) testPlayerFlag(8) && (u8) objHasStatusBit1(obj) && obj->type != 1 && obj->active) {
                if (checkAttackHit(arg0, obj, arg1, scriptVar)) {
                    arg0->hit = obj;
                }
            }
            if (obj->type == 0 && obj->active && !(u8) objHasFlagBits(obj, 0x200)) {
                if ((u8) objHasStatusBit1(obj) && obj->dist < 40000.0f) {
                    getActorPushOffset(arg0, obj, arg1);
                }
                if (!(u8) objHasFlagBits(obj, 2)) {
                    if ((shotFromPlayerFlag && obj->dist < rangeSquared) || (mainThreadStack && obj->dist < 900) ||
                        ((u8) objHasFlagBits((void *) getPlayer(), 1) && obj->dist < shooterValueSq)) {
                        setActorFlags(obj, 0x40);
                    }
                }
            }
            if (obj->type == 2 && !(u8) objHasFlagBits(obj, 0x80) && !(u8) objHasFlagBits(obj, 0x200) && obj->dist < 3600.0f) {
                dy = arg0->pos.y - obj->pos.y;
                if (dy < 0.0f ? -dy < 150.0f : dy < 150.0f) {
                    setActorFlags(obj, 0x80);
                    setActorFlags(obj, 0x200);
                    playSoundAt(7, NULL, 0);
                    radarRemoveBody(obj);
                    setActorFlags(obj, 0x20);
                    if (obj->sound != 0xFFFF) {
                        objClearFlagBits(obj, 0x20);
                        resumeActiveInteractor(obj, obj->sound);
                    }
                }
            }
        }
    }
}

