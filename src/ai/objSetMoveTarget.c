#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 osTvType;

typedef struct {
    char pad0[0x14];
    u16 flags;
    char pad16[0x2];
    f32 curPos[3];
    f32 targetPos[3];
    u16 frames;
    char pad32[0x2];
    f32 step[3];
} MoveTarget;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} MoveVec3;

/* Sets an object's move target: the destination point and a per-frame step toward it, over a
   number of frames that depends on the duration and the TV standard. A zero duration sets nothing. */
void objSetMoveTarget(void *obj, void *dest, s16 duration) {
    MoveTarget *a = (MoveTarget *)obj;
    MoveVec3 *b = (MoveVec3 *)dest;

    if (duration != 0) {
        a->targetPos[0] = (f32) b->x;
        a->targetPos[1] = (f32) b->y;
        a->targetPos[2] = (f32) b->z;
        if (osTvType != 0) {
            a->frames = (duration * 0x3C) / 100;
        } else {
            a->frames = duration / 2;
        }
        if (a->frames == 0) {
            a->frames = 1;
        }
        a->step[0] = ((f32) b->x - a->curPos[0]) / (f32) a->frames;
        a->step[1] = ((f32) b->y - a->curPos[1]) / (f32) a->frames;
        a->step[2] = ((f32) b->z - a->curPos[2]) / (f32) a->frames;
        a->flags |= 8;
    }
}

