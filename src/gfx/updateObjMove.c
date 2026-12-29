#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { u8 pad0[0x18]; V3 pos; V3 dest; u16 frames; u8 pad32[2]; V3 step; u8 pad40[0xC]; u32 time; u8 pad50[0x20]; s32 elapsed; } Obj;
u8 objHasFlags(void *, s32);
void objClearFlags(void *, s32);
f32 cosRad(f32);
void objSetPosition(void *, V3 *);
extern u32 objFrameTime;

/* Moves an object one frame: steps from pos toward dest over frames (linear), or with an eased curve when flag 0x1000 is set. */
void updateObjMove(Obj *obj) {
    V3 pos;
    s32 dt;
    s32 t;
    f32 f;

    dt = obj->time == 0 ? 1 : objFrameTime - obj->time;
    if (!objHasFlags(obj, 0x1000)) {
        if (obj->frames != 0xFFFF && dt >= obj->frames) {
            pos = obj->dest;
            obj->frames = 0;
            objClearFlags(obj, 8);
        } else {
            pos = obj->pos;
            if (obj->frames != 0xFFFF) {
                obj->frames -= dt;
            }
            pos.x += obj->step.x * dt;
            pos.y += obj->step.y * dt;
            pos.z += obj->step.z * dt;
        }
    } else {
        t = obj->elapsed + dt;
        if (t >= obj->frames) {
            pos = obj->dest;
            obj->frames = 0;
            obj->elapsed = 0;
            objClearFlags(obj, 8);
            objClearFlags(obj, 0x1000);
        } else {
            obj->elapsed = t;
            pos = obj->step;
            f = cosRad(((f32) obj->elapsed / obj->frames + 1.0) * 3.14159265358979323846) * 0.5 + 0.5;
            pos.x += (obj->dest.x - obj->step.x) * f;
            pos.y += (obj->dest.y - obj->step.y) * f;
            pos.z += (obj->dest.z - obj->step.z) * f;
        }
    }
    objSetPosition(obj, &pos);
}

