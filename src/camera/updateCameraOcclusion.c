#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x12]; u8 a12; u8 a13; u8 p14[4]; V pos; } O;
s32 objHasFlagBits(void *, s32);
O **getActorList(void);
s16 getActorCount(void);
void setObjLinkedSlot(void *, s32);
typedef struct { u8 p0[0x74]; s8 flag; u8 p75[0x23]; V pos; u8 pa4[0xB4]; O *t[2]; } G; extern G camDesiredX;
#define POS camDesiredX.pos
#define T camDesiredX.t
#define FLAG camDesiredX.flag
#define ABSF(v) ((v) < 0.0f ? -(v) : (v))
/* Hides actors that sit between the camera and its target by flagging them, and un-hides the rest; sets the camera flag when such an actor is found. */ void updateCameraOcclusion(void) {
    f32 dx; f32 dz; f32 dy; s32 maxDistSq; s32 i; O **actorListBase; O *actor;

        maxDistSq = (POS.x-T[1]->pos.x)*(POS.x-T[1]->pos.x)+(POS.z-T[1]->pos.z)*(POS.z-T[1]->pos.z);
    maxDistSq = maxDistSq * 1.2f;
    i = 0;
    actorListBase = getActorList();
    while (i < getActorCount()) {
        actor = *actorListBase;
        if (actor != T[0] && actor != T[1] && actor->a12 == 0 && actor->a13 != 0) {
                        if ((s32)((actor->pos.x-T[1]->pos.x)*(actor->pos.x-T[1]->pos.x)+(actor->pos.z-T[1]->pos.z)*(actor->pos.z-T[1]->pos.z)) < maxDistSq && ABSF(actor->pos.y - T[1]->pos.y) < 200.0f && !(objHasFlagBits(actor, 2) & 0xFF)) {
                                if ((s32)((POS.x-actor->pos.x)*(POS.x-actor->pos.x)+(POS.z-actor->pos.z)*(POS.z-actor->pos.z)) < maxDistSq) {
                    setObjLinkedSlot(actor, 0);
                    FLAG = 1;
                } else {
                    setObjLinkedSlot(actor, 0xFF);
                }
            } else if (!(objHasFlagBits(actor, 2) & 0xFF)) {
                setObjLinkedSlot(actor, 0xFF);
            }
        }
    actorListBase++; i++;
    }
}

