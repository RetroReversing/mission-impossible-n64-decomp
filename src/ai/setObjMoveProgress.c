#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 objHasFlags(void *, s32);
void objSetMoveTarget(void *, void *, s16);
f32 vec3LengthSq(f32, f32, f32);
f32 sqrtf(f32);
typedef struct MovePoint { s16 x, y, z; } MovePoint;
typedef struct MoveSegment { MovePoint a, b; } MoveSegment;
typedef struct MoveState { MoveSegment *seg; s32 unk4; s32 totalFrames; s32 progress; } MoveState;
typedef struct MoveObj { char pad0[8]; MoveState *move; char pad12[6]; u8 moveType; } MoveObj;
typedef struct MoveVec { f32 x, y, z; } MoveVec;

/* Sets an object's move progress from a percent. If the object has flag 8 set, re-aims its move toward the end of its path segment, with the frame count scaled by segment length and progress. */
void setObjMoveProgress(void *obj, s32 percent) {
    MoveVec d;
    MoveState *move;

    if (((MoveObj *) obj)->moveType == 1) {
        move = ((MoveObj *) obj)->move;
        if (move != NULL) {
            move->progress = percent * 100;
            if (objHasFlags(obj, 8) & 0xFF) {
                d.x = move->seg->b.x - move->seg->a.x;
                d.y = move->seg->b.y - move->seg->a.y;
                d.z = move->seg->b.z - move->seg->a.z;
                objSetMoveTarget(obj, &move->seg->b, (s32) sqrtf(vec3LengthSq(d.x, d.y, d.z)) * move->progress / move->totalFrames);
            }
        }
    }
}

