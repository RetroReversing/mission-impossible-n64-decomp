#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define TXL2WORDS(t, b) MAX(1, ((t) * (b) / 8))
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { u16 w; u16 h; u8 pad4[4]; u8 data[1]; } Tex;
typedef struct {
    s16 id;
    s16 x0; s16 y0; s16 z0;
    s16 x1; s16 y1; s16 z1;
    Tex *size;
    s16 w; s16 h; s16 d;
    s16 cx; s16 cy; s16 cz;
    s16 ox; s16 oy;
} Box;
typedef struct { u32 w0; u32 w1; } Gfx;
extern u8 boxVtxFlip;
extern Vtx boxVerts[][4];
void osWritebackDCache(void *, s32);

/* Draws one textured box as a quad: fills its four corners in boxVerts, adds
 * a texture load to the display list if the texture changed, then the quad. */
void drawBoxQuad(Gfx **dlPtr, s16 slot, Box *box, u8 **lastTex) {
    Gfx *gfx;
    Vtx *verts;
    s16 vtxIdx;

    gfx = *dlPtr;
    vtxIdx = slot;
    if (boxVtxFlip) {
        vtxIdx = slot << 1;
    }
    verts = boxVerts[vtxIdx];
    verts[0].tc[0] = 0;
    verts[0].tc[1] = 0;
    verts[0].ob[0] = box->x0;
    verts[0].ob[1] = box->y1;
    verts[0].ob[2] = box->z1;
    verts[1].tc[0] = 0;
    verts[1].tc[1] = (box->size->h - 1) << 6;
    verts[1].ob[0] = box->x0;
    verts[1].ob[1] = box->y0;
    verts[1].ob[2] = box->z1;
    verts[2].tc[0] = (box->size->w - 1) << 6;
    verts[2].tc[1] = (box->size->h - 1) << 6;
    verts[2].ob[0] = box->x1;
    verts[2].ob[1] = box->y0;
    verts[2].ob[2] = box->z0;
    verts[3].tc[0] = (box->size->w - 1) << 6;
    verts[3].tc[1] = 0;
    verts[3].ob[0] = box->x1;
    verts[3].ob[1] = box->y1;
    verts[3].ob[2] = box->z0;
    osWritebackDCache(verts, 0x40);
    if (*lastTex != box->size->data) {
        { Gfx *g = gfx++; g->w0 = 0xFD100000; g->w1 = (u32)box->size->data; }
        { Gfx *g = gfx++; g->w0 = 0xF5100000; g->w1 = 0x07000000; }
        { Gfx *g = gfx++; g->w0 = 0xE6000000; g->w1 = 0; }
        { Gfx *g = gfx++; g->w0 = 0xF3000000;
          g->w1 = _SHIFTL(7, 24, 3) | _SHIFTL(MIN(box->size->w * box->size->h - 1, 2047), 12, 12) | _SHIFTL(CALC_DXT(box->size->w, 2), 0, 12); }
        { Gfx *g = gfx++; g->w0 = 0xE7000000; g->w1 = 0; }
        { Gfx *g = gfx++; g->w0 = 0xF5100000 | ((((box->size->w * 2 + 7) >> 3) & 0x1FF) << 9); g->w1 = 0; }
        { Gfx *g = gfx++; g->w0 = 0xF2000000; g->w1 = ((((box->size->w - 1) << 2) & 0xFFF) << 12) | (((box->size->h - 1) << 2) & 0xFFF); }
        *lastTex = box->size->data;
    }
    { Gfx *g = gfx++; g->w0 = 0x0400103F; g->w1 = (u32)verts; }
    { Gfx *g = gfx++; g->w0 = 0xB1000204; g->w1 = 0x00000406; }
    *dlPtr = gfx;
}

