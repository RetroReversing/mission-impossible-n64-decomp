#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s32 m[16]; } MtxL;
typedef struct { u32 dl; s32 unk4; u32 count; u32 *frames; } Model;
typedef struct { s32 id; u8 pad4[0x18]; u8 cur; u8 pad1D[3]; f32 frame; u8 pad24[4]; MtxL mtx[2]; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0x10]; f32 x; f32 y; f32 z; u8 pad24[0x20]; void *rot; } Obj;
void offsetObjectPosition(void *, f32, f32, f32);
Model *requestBankPointer(s32);
void makeRotYMtxF(void *, void *);
void guMtxF2L(void *, void *);
void osWritebackDCache(void *, s32);

/* Draws an object's model: selects the current animation frame, builds its transform into the
 * object's double-buffered matrix, then appends the matrix load and the model's display list. */
void drawModelObj(Cmd **gfxp, Obj *obj) {
    f32 m[4][4];
    Anim *anim = obj->anim;
    Cmd *g = *gfxp;
    Model *model = requestBankPointer(anim->id);

    if (model != NULL) {
        if (model->count != 0) {
            s32 frame = anim->frame;
            if (model->count - 1 < frame) {
                anim->frame = 0;
                frame = 0;
            }
            { Cmd *p = g++; p->w0 = 0xBC001C06; p->w1 = model->frames[frame]; }
        }
        makeRotYMtxF(m, obj->rot);
        offsetObjectPosition(m, obj->x, obj->y, obj->z);
        guMtxF2L(m, &anim->mtx[anim->cur]);
        osWritebackDCache(&anim->mtx[anim->cur], 0x40);
        { Cmd *p = g++; p->w0 = 0xBC000406; p->w1 = (u32) model; }
        { Cmd *p = g++; p->w0 = 0x01040040; p->w1 = (u32) &anim->mtx[anim->cur] - 0x80000000; }
        { Cmd *p = g++; p->w0 = 0xBA000602; p->w1 = 0; }
        anim->cur ^= 1;
        { Cmd *p = g++; p->w0 = 0x06000000; p->w1 = model->dl; }
        { Cmd *p = g++; p->w0 = 0xBD000000; p->w1 = 0; }
        *gfxp = g;
    }
}
