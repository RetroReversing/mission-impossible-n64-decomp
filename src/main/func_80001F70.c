#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s32 m[16]; } MtxL;
typedef struct { u32 *dl; u32 pad4; MtxL mtx[2]; u8 pad88[0xC]; u16 cur; } Anim;
typedef struct { s32 unk0; Anim *anim; u8 pad8[0xB]; u8 id; u8 pad14[4]; f32 x; f32 y; f32 z; u8 pad24[0x20]; void *rot; } Obj;
u8 func_800025F0(void *, s32);
void offsetObjectPosition(void *, f32, f32, f32);
u32 *func_80054F14(u8);
void func_80067D7C(void *, void *);
void guMtxF2L(void *, void *);
void osWritebackDCache(void *, s32);

void func_80001F70(Cmd **arg0, Obj *arg1) {
    f32 m[4][4];
    Cmd *g;
    Anim *anim = arg1->anim;

    if ((anim->dl = func_80054F14(arg1->id)) != NULL) {
        g = *arg0;
        func_80067D7C(m, arg1->rot);
        offsetObjectPosition(m, arg1->x, arg1->y, arg1->z);
        guMtxF2L(m, &anim->mtx[anim->cur]);
        osWritebackDCache(&anim->mtx[anim->cur], 0x40);
        { Cmd *p = g++; p->w0 = 0xBC000406; p->w1 = (u32) anim->dl; }
        { Cmd *p = g++; p->w0 = 0x01040040; p->w1 = (u32) &anim->mtx[anim->cur] - 0x80000000; }
        if (!func_800025F0(arg1, 0x80)) {
            Cmd *p = g++; p->w0 = 0xBA000602; p->w1 = 0;
        } else {
            Cmd *p = g++; p->w0 = 0xBA000602; p->w1 = 0xC0;
        }
        anim->cur ^= 1;
        { Cmd *p = g++; p->w0 = 0x06000000; p->w1 = *anim->dl; }
        { Cmd *p = g++; p->w0 = 0xBD000000; p->w1 = 0; }
        *arg0 = g;
    }
}

