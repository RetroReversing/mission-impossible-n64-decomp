#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { s32 unk0; void *anim; u8 pad8[0xC]; u16 flags; u8 pad16[2]; V3 pos; V3 dest; u16 frames; u8 pad32[2]; V3 step; } Ent;
void actorInitTask(void *, s16, s8);
f32 getAnimSpeed(s32);
f32 sqrtf(f32);
extern s32 osTvType;

/* Starts an entity moving toward a target point: clamps the target offset, plays the move sound, and sets its destination, frame count and per-frame step (fewer frames on TV type 0 PAL-style timing). */
void startEntityMove(Ent *ent, S3 *target)
{
    void *anim = ent->anim;
    s16 t;
    f32 d;

    target->x -= ent->pos.x;
    target->z -= ent->pos.z;
    if (target->x != 0 || target->z != 0) {
        d = sqrtf(target->x * target->x + target->z * target->z);
        t = d * 100.0 / (getAnimSpeed(0xF3) * 30.0f);
        actorInitTask(anim, 0xF8, 1);
        target->x += ent->pos.x;
        target->z += ent->pos.z;
        if (t != 0) {
            ent->dest.x = target->x;
            ent->dest.y = target->y;
            ent->dest.z = target->z;
            if (osTvType != 0) {
                ent->frames = t * 60 / 100;
            } else {
                ent->frames = t / 2;
            }
            if (ent->frames == 0) {
                ent->frames = 1;
            }
            ent->step.x = (target->x - ent->pos.x) / ent->frames;
            ent->step.y = (target->y - ent->pos.y) / ent->frames;
            ent->step.z = (target->z - ent->pos.z) / ent->frames;
            ent->flags |= 8;
        }
    }
}
