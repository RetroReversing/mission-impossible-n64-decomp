#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vert;
typedef struct { s32 m[16]; } MtxL;
typedef struct {
    MtxL mtx[2];
    s16 x, y, z;
    s16 pad86;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 yaw;
    f32 rx;
    f32 ry;
    f32 size;
    s32 life;
    s32 time;
    s16 x0; u16 y0, x1, y1, x2, y2;
    u16 padB8, padBA;
    s16 tex;
    s8 dx;
    s8 dy;
    s8 padC0;
    s8 tick;
    s8 alive;
    u8 step;
    u16 padC4;
    u16 flags;
} Part;
typedef struct { u16 w; u16 h; u32 pad4; u8 data[1]; } Tex;

s32 *getParticleModel(u32);
void freeParticleModelCache(void);
void guScaleF(void *, f32, f32, f32);
void mtxSetTranslate(void *, f32, f32, f32);
u16 radarTouchBlip(s16);
void radarGetBlipEntry(s16, s32, Tex **);
void guMtxF2L(void *, void *);
void osWritebackDCache(void *, s32);
extern u32 partSetupDl[];
extern s8 puffDlState;
extern u8 puffMtxSlot;
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define TXL2WORDS(t, b) MAX(1, ((t) * (b) / 8))
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (u32) (b); }

/* Emits the display list commands that draw one particle: fades it out over
   its last frames, scales and places its billboard matrix, uploads the matrix
   and texture, and draws it. Advances the caller's command pointer. */
void drawParticle(Cmd **cmdPtr, Part *part) {
    f32 m[4][4];
    Cmd *g = *cmdPtr;
    Tex *tex = NULL;
    s32 *model;
    s32 dl;

    if (part->life < 50) {
        part->x0 -= 20;
        if (part->x0 < 0) {
            part->alive = 0;
            freeParticleModelCache();
            return;
        }
    }
    model = getParticleModel(0x83);
    dl = *(s32 *) *model;
    PKT(0xBC003406, (u32) model - 0x80000000);
    guScaleF(m, part->size, part->size, part->size);
    part->size += part->rx;
    mtxSetTranslate(m, part->x, part->y, part->z);
    guMtxF2L(m, &part->mtx[puffMtxSlot]);
    osWritebackDCache(&part->mtx[puffMtxSlot], 0x40);
    PKT(0x01040040, (u32) &part->mtx[puffMtxSlot] - 0x80000000);
    PKT(0xB6000000, 0x3000);
    radarTouchBlip(part->tex);
    radarGetBlipEntry(part->tex, 0, &tex);
    if (puffDlState != 2) {
        PKT(0x06000000, partSetupDl);
        puffDlState = 2;
    }
    PKT(0xFD180000, tex->data);
    PKT(0xF5180000, 0x07014050);
    PKT(0xE6000000, 0);
    PKT(0xF3000000, 0x07000000 | _SHIFTL(MIN(tex->w * tex->h - 1, 0x7FF), 12, 12) | _SHIFTL(CALC_DXT(tex->w, 4), 0, 12));
    PKT(0xE7000000, 0);
    PKT(0xF5180000 | _SHIFTL((tex->w * 2 + 7) >> 3, 9, 9), 0x00014050);
    PKT(0xF2000000, _SHIFTL((tex->w - 1) << 2, 12, 12) | _SHIFTL((tex->h - 1) << 2, 0, 12));
    PKT(0x06000000, dl);
    PKT(0xBD000000, 0);
    PKT(0xB6000000, 0x60000);
    *cmdPtr = g;
}

