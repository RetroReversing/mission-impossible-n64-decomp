#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 objHasFlagBits(void *, s32);
s32 getActorList(void);
s16 getActorCount(void);
s32 objHasStatusBit1(void *);
void setObjHeading(void *, f32);
f32 wrapAngleDeg(f32);
f32 atan2Rad(f32, f32);
extern f64 kPiDoubleCopy16;
extern void *camTarget;

/* Turns the camera's follow target to face the nearest eligible actor within 200 units
 * of its height. Actors are ranked by the key at +0x54 (lower wins). Does nothing when no
 * actor qualifies or the best key is out of range. */
void camFaceNearestTarget(void) {
    void *best = NULL;
    u32 bestKey = -1;
    void **actorPtr;
    s32 i;
    void *actor;
    f32 dy;
    f32 heading;

    actorPtr = (void **) getActorList();
    for (i = 0; i < getActorCount(); i++) {
        actor = *actorPtr;
        if (M2C_FIELD(actor, u8 *, 0x12) == 0 && M2C_FIELD(actor, u8 *, 0x13) != 0 && (objHasStatusBit1(actor) & 0xFF) && !(objHasFlagBits(actor, 1) & 0xFF) && (M2C_FIELD(actor, u32 *, 0x54) < bestKey)) {
            dy = M2C_FIELD(actor, f32 *, 0x1C) - M2C_FIELD(camTarget, f32 *, 0x1C);
            if (dy < 0.0f) {
                if (-dy < 200.0f) {
                    goto take;
                }
            } else if (dy < 200.0f) {
take:

                if (!(objHasFlagBits(actor, 2) & 0xFF)) {
                    best = actor;
                    bestKey = M2C_FIELD(actor, u32 *, 0x54);
                }
            }
        }
        actorPtr++;
    }
    if (best != NULL && (s32) bestKey <= 0x0134FD8F) {
        heading = (f32) -((f64) (atan2Rad(M2C_FIELD(camTarget, f32 *, 0x20) - M2C_FIELD(best, f32 *, 0x20), M2C_FIELD(camTarget, f32 *, 0x18) - M2C_FIELD(best, f32 *, 0x18)) * 180.0f) / kPiDoubleCopy16) - 85.0f;
        wrapAngleDeg(heading);
        setObjHeading(camTarget, heading);
    }
}

