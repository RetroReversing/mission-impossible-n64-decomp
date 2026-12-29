#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s32 m[16]; } MtxL;
typedef struct { u32 *dl; u32 pad4; MtxL mtx[2]; u8 pad88[0xC]; u16 cur; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xB]; u8 id; u8 pad14[4]; f32 x; f32 y; f32 z; u8 pad24[0x20]; void *rot; } Obj;
u8 objHasFlags(void *, s32);
void offsetObjectPosition(void *, f32, f32, f32);
u32 *getObjDisplayList(u8);
void makeRotYMtxF(void *, void *);
void guMtxF2L(void *, void *);
void osWritebackDCache(void *, s32);

/* Appends one object to the display list: builds its world matrix into the anim's double-buffered matrix slot, then emits the matrix load, the object's display list and the end commands. Does nothing if the object has no display list. */
void appendObjDisplayList(Cmd **dlPtr, Obj *obj) {
    f32 mtxF[4][4];
    Cmd *cmd;
    Anim *anim = obj->anim;

    if ((anim->dl = getObjDisplayList(obj->id)) != NULL) {
        cmd = *dlPtr;
        makeRotYMtxF(mtxF, obj->rot);
        offsetObjectPosition(mtxF, obj->x, obj->y, obj->z);
        guMtxF2L(mtxF, &anim->mtx[anim->cur]);
        osWritebackDCache(&anim->mtx[anim->cur], 0x40);
        { Cmd *p = cmd++; p->w0 = 0xBC000406; p->w1 = (u32) anim->dl; }
        { Cmd *p = cmd++; p->w0 = 0x01040040; p->w1 = (u32) &anim->mtx[anim->cur] - 0x80000000; }
        if (!objHasFlags(obj, 0x80)) {
            Cmd *p = cmd++; p->w0 = 0xBA000602; p->w1 = 0;
        } else {
            Cmd *p = cmd++; p->w0 = 0xBA000602; p->w1 = 0xC0;
        }
        anim->cur ^= 1;
        { Cmd *p = cmd++; p->w0 = 0x06000000; p->w1 = *anim->dl; }
        { Cmd *p = cmd++; p->w0 = 0xBD000000; p->w1 = 0; }
        *dlPtr = cmd;
    }
}

