#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s32 m[16]; } MtxL;
typedef struct { u32 dl; s32 unk4; u32 count; u32 *frames; } Model;
typedef struct { s32 id; u8 pad4[0x18]; u8 cur; u8 pad1D[3]; f32 frame; u8 pad24[4]; MtxL mtx[2]; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0x10]; f32 x; f32 y; f32 z; u8 pad24[0x20]; void *rot; } Obj;
void offsetObjectPosition(void *, f32, f32, f32);
Model *func_800290CC(s32);
void func_80067D7C(void *, void *);
void guMtxF2L(void *, void *);
void osWritebackDCache(void *, s32);

void func_80001DD0(Cmd **arg0, Obj *arg1) {
    f32 m[4][4];
    Anim *anim = arg1->anim;
    Cmd *g = *arg0;
    Model *model = func_800290CC(anim->id);

    if (model != NULL) {
        if (model->count != 0) {
            s32 n = anim->frame;
            if (model->count - 1 < n) {
                anim->frame = 0;
                n = 0;
            }
            { Cmd *p = g++; p->w0 = 0xBC001C06; p->w1 = model->frames[n]; }
        }
        func_80067D7C(m, arg1->rot);
        offsetObjectPosition(m, arg1->x, arg1->y, arg1->z);
        guMtxF2L(m, &anim->mtx[anim->cur]);
        osWritebackDCache(&anim->mtx[anim->cur], 0x40);
        { Cmd *p = g++; p->w0 = 0xBC000406; p->w1 = (u32) model; }
        { Cmd *p = g++; p->w0 = 0x01040040; p->w1 = (u32) &anim->mtx[anim->cur] - 0x80000000; }
        { Cmd *p = g++; p->w0 = 0xBA000602; p->w1 = 0; }
        anim->cur ^= 1;
        { Cmd *p = g++; p->w0 = 0x06000000; p->w1 = model->dl; }
        { Cmd *p = g++; p->w0 = 0xBD000000; p->w1 = 0; }
        *arg0 = g;
    }
}

