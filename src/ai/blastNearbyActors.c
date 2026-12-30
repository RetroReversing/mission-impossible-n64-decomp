#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 objHasFlagBits(void *, s32);
s32 getActorList(void);
s16 getActorCount(void);
void objClearFlagBits(void *, s32);
void resumeActiveInteractor(void *, u16);
void faceActorToward(void *, f32 *);
void startRumble(s32);
typedef struct { f32 x, y, z; } V301C0;
typedef struct { u8 p0[0x12]; union { u16 h; u8 b; } u; u8 p14[4]; V301C0 pos; u8 p24[0x40]; s32 f64; u16 f68; u8 p6A[0x12]; u16 f7C; } O301C0;

/* Affects each live actor within radius of source: sets its falloff percent, rumbles or turns it toward source, and resets its state. */ void blastNearbyActors(O301C0 *source, s32 radius) {
    V301C0 origin;
    s32 idx;
    O301C0 **actorListBase;
    O301C0 *actor;
    f32 radiusSq;
    f32 dx;
    f32 dz;
    

    origin.x = source->pos.x;
    origin.z = source->pos.z;
    if (radius != 0) {
        radiusSq = radius * radius;
        actorListBase = (O301C0 **) getActorList();
        for (idx = 0; idx < getActorCount(); actorListBase++, idx++) {
            actor = *actorListBase;
            if (actor->u.b < 2 && !(objHasFlagBits(actor, 2) & 0xFF) && actor->f68 != 0xFFFF && actor != source) {
                dx = actor->pos.x - origin.x;
                dz = actor->pos.z - origin.z;
                origin.y = dx * dx + dz * dz;
                if (origin.y < radiusSq) {
                    if ((actor->f7C = ((radiusSq - origin.y) / radiusSq) * 100.0f) != 0) {
                        if (actor->u.h == 0) {
                            startRumble(0);
                        } else if (actor->u.b == 0) {
                            faceActorToward(actor, (f32 *) &origin);
                        }
                        objClearFlagBits(actor, 0x20);
                        resumeActiveInteractor(actor, actor->f68);
                        actor->f64 = 0;
                    }
                }
            }
        }
    }
}

