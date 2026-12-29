#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad[0x18]; Vec pos; } Body;
typedef struct { u32 m0; u32 dl; } Model;
typedef struct {
    Model *model;
    u16 id;
    Model *model2;
    u8 padC[0x51];
    u8 alpha;
    u8 pad5E;
    u8 idx;
    u8 pad60[0x68];
    u8 mtx[2][0x580];
    Body *body;
} Disp;
extern u8 animObjDlStateOffUnset[];
extern u8 animObjDlStateOffSet[];
void advanceAnimTracks(Disp *);
void resolveDispBanks(Disp *);
s32 getFrameCount(void);
s32 updateObjAnims(Disp *, s32);
void applyRootMotion(Disp *, Vec *);
u8 objHasStatusBit1(Body *);
void updateBoneTree(Disp *, s32, Vec *);
void osWritebackDCache(void *, s32);
u8 isAnimSlotUnset(Disp *);
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (b); }

/* Advances a model's animation, updates its bone matrices, then appends the display-list commands that draw it to *gfxp, including its second model when one is set. */ void buildModelDl(Cmd **gfxp, Disp *disp) {
    Cmd *g = *gfxp;
    Vec v;
    u8 *base;

    advanceAnimTracks(disp);
    resolveDispBanks(disp);
    updateObjAnims(disp, getFrameCount());
    applyRootMotion(disp, &v);
    v.x = v.z = disp->body->pos.x = disp->body->pos.z = 0.0f;
    disp->body->pos.y = v.y;
    if (objHasStatusBit1(disp->body)) {
        updateBoneTree(disp, 0, &v);
        base = disp->mtx[0];
        osWritebackDCache(!disp->idx ? base : disp->mtx[1], 0x580);
        PKT(0xED0A8164, 0x1C02E8);
        PKT(0xBC000406, (u32) disp->model);
        PKT(0xBC002806, (u32) (!disp->idx ? base : disp->mtx[1]));
        PKT(0xB7000000, 0x205);
        PKT(0xB6000000, 0x30000);
        PKT(0xE7000000, 0);
        PKT(0xBA001402, 0);
        if (isAnimSlotUnset(disp)) {
            PKT(0xBC002C06, (u32) animObjDlStateOffUnset);
        } else {
            PKT(0xFB000000, disp->alpha);
            PKT(0xBC002C06, (u32) animObjDlStateOffSet);
        }
        PKT(0x06000000, disp->model->dl);
        if (disp->id != 0xFFFF) {
            PKT(0xBC000406, (u32) disp->model2);
            PKT(0x06000000, disp->model2->dl);
        }
    }
    *gfxp = g;
}

