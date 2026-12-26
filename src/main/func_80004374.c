#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { s16 x; s16 y; s16 z; } S3;
typedef struct { s32 unk0; void *anim; u8 pad8[0xC]; u16 flags; u8 pad16[2]; V3 pos; V3 dest; u16 frames; u8 pad32[2]; V3 step; } Ent;
void func_800536B0(void *, s16, s8);
f32 func_80054560(s32);
f32 sqrtf(f32);
extern s32 D_80000300;

void func_80004374(Ent *arg0, S3 *arg1) {
    void *anim = arg0->anim;
    s16 t;
    f32 d;

    arg1->x -= arg0->pos.x;
    arg1->z -= arg0->pos.z;
    if (arg1->x != 0 || arg1->z != 0) {
        d = sqrtf(arg1->x * arg1->x + arg1->z * arg1->z);
        t = d * 100.0 / (func_80054560(0xF3) * 30.0f);
        func_800536B0(anim, 0xF8, 1);
        arg1->x += arg0->pos.x;
        arg1->z += arg0->pos.z;
        if (t != 0) {
            arg0->dest.x = arg1->x;
            arg0->dest.y = arg1->y;
            arg0->dest.z = arg1->z;
            if (D_80000300 != 0) {
                arg0->frames = t * 60 / 100;
            } else {
                arg0->frames = t / 2;
            }
            if (arg0->frames == 0) {
                arg0->frames = 1;
            }
            arg0->step.x = (arg1->x - arg0->pos.x) / arg0->frames;
            arg0->step.y = (arg1->y - arg0->pos.y) / arg0->frames;
            arg0->step.z = (arg1->z - arg0->pos.z) / arg0->frames;
            arg0->flags |= 8;
        }
    }
}

