#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 osTvType;

typedef struct {
    char pad0[0x14];
    u16 flags;
    char pad16[0x2];
    f32 pos[3];
    f32 target[3];
    u16 moveFrames;
    char pad32[0x2];
    f32 startPos[3];
    char pad40[0x30];
    s32 moveTimer;
} ActorMove;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

/* Starts a move from the actor's current position to target, over time in centiseconds, converted to frames for the TV type. */
void actorStartMove(void *arg0, void *arg1, s16 arg2) {
    ActorMove *move = (ActorMove *) arg0;
    Vec3s *dest = (Vec3s *) arg1;

    if (arg2 != 0) {
        move->target[0] = (f32) dest->x;
        move->target[1] = (f32) dest->y;
        move->target[2] = (f32) dest->z;
        if (osTvType != 0) {
            move->moveFrames = (u16) ((arg2 * 0x3C) / 100);
        } else {
            move->moveFrames = (u16) ((s32) (arg2 + (((u32) arg2 >> 15) & 1)) >> 1);
        }
        if (move->moveFrames == 0) {
            move->moveFrames = 1U;
        }
        move->moveTimer = 0;
        move->startPos[0] = (f32) move->pos[0];
        move->startPos[1] = (f32) move->pos[1];
        move->startPos[2] = (f32) move->pos[2];
        move->flags = (u16) (move->flags | 0x1008);
    }
}

