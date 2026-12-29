#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } Point3s;
typedef struct { Point3s a, b; } Seg;
typedef struct { Point3s *points; s16 pointCount; s16 pointIndex; s32 segTime; s32 speed; char pad10[8]; s32 pathKind; } Motion;
typedef struct { char pad0[8]; Motion *motion; char padC[6]; u8 mode12; } Obj;
s32 objHasFlags(void *, s32);
void objClearFlags(void *, s32);
void turnToAngle(void *, s16, s16);
void objSetMoveTarget(void *, void *, s16);
void updatePathFollower(void *);
void followActorPath(void *);
void chaseActorAlongPath(void *);
f32 atan2Rad(f32, f32);
f32 vec3LengthSq(f32, f32, f32);
f32 sqrtf(f32);

/* Moves an actor that has a motion block: walks its path when mode 1, otherwise dispatches on the path kind. */
void updateActorMotion(void *actor) {
    V3 step;
    s32 stepLen;
    Motion *motion;

    if (((Obj *) actor)->motion != NULL) {
        if (((Obj *) actor)->mode12 == 1) {
            if (!(objHasFlags(actor, 8) & 0xFF)) {
                motion = ((Obj *) actor)->motion;
                motion->pointIndex++;
                motion->points++;
                if (motion->pointIndex == motion->pointCount) {
                    objClearFlags(actor, 8);
                    objClearFlags(actor, 4);
                    motion->pointIndex = -1;
                } else {
                    step.x = motion->points[1].x - motion->points[0].x;
                    step.y = motion->points[1].y - motion->points[0].y;
                    step.z = motion->points[1].z - motion->points[0].z;
                    stepLen = sqrtf(vec3LengthSq(step.x, step.y, step.z));
                    if (step.x != 0.0f || step.z != 0.0f) {
                        turnToAngle(actor, -(atan2Rad(step.z, step.x) * 180.0f / 3.14159265358979323846), 100);
                    }
                    objSetMoveTarget(actor, &motion->points[1], stepLen * motion->speed / motion->segTime);
                }
            }
        } else if (((Obj *) actor)->motion->pathKind == -1) {
            updatePathFollower(actor);
        } else if (((Obj *) actor)->motion->pathKind != 0) {
            followActorPath(actor);
        } else {
            chaseActorAlongPath(actor);
        }
    }
}

