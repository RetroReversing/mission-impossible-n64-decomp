#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { u8 pad0[0x18]; V3 pos; V3 dest; u16 frames; u8 pad32[2]; V3 step; u8 pad40[0xC]; u32 time; u8 pad50[0x20]; s32 elapsed; } Obj;
u8 func_800025F0(void *, s32);
void func_800025DC(void *, s32);
f32 func_800671E0(f32);
void func_80003A48(void *, V3 *);
extern u32 D_800A7B9C;

void func_800004F0(Obj *arg0) {
    V3 pos;
    s32 dt;
    s32 t;
    f32 f;

    dt = arg0->time == 0 ? 1 : D_800A7B9C - arg0->time;
    if (!func_800025F0(arg0, 0x1000)) {
        if (arg0->frames != 0xFFFF && dt >= arg0->frames) {
            pos = arg0->dest;
            arg0->frames = 0;
            func_800025DC(arg0, 8);
        } else {
            pos = arg0->pos;
            if (arg0->frames != 0xFFFF) {
                arg0->frames -= dt;
            }
            pos.x += arg0->step.x * dt;
            pos.y += arg0->step.y * dt;
            pos.z += arg0->step.z * dt;
        }
    } else {
        t = arg0->elapsed + dt;
        if (t >= arg0->frames) {
            pos = arg0->dest;
            arg0->frames = 0;
            arg0->elapsed = 0;
            func_800025DC(arg0, 8);
            func_800025DC(arg0, 0x1000);
        } else {
            arg0->elapsed = t;
            pos = arg0->step;
            f = func_800671E0(((f32) arg0->elapsed / arg0->frames + 1.0) * 3.14159265358979323846) * 0.5 + 0.5;
            pos.x += (arg0->dest.x - arg0->step.x) * f;
            pos.y += (arg0->dest.y - arg0->step.y) * f;
            pos.z += (arg0->dest.z - arg0->step.z) * f;
        }
    }
    func_80003A48(arg0, &pos);
}

