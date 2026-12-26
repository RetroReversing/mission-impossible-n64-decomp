#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define TXL2WORDS(t, b) MAX(1, ((t) * (b) / 8))
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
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
extern u8 D_80089430;
extern Vtx D_80093F40[][4];
void func_80076B40(void *, s32);

void func_800449A8(Gfx **arg0, s16 arg1, Box *arg2, u8 **arg3) {
    Gfx *gfx;
    Vtx *v;
    s16 n;

    gfx = *arg0;
    n = arg1;
    if (D_80089430) {
        n = arg1 << 1;
    }
    v = D_80093F40[n];
    v[0].tc[0] = 0;
    v[0].tc[1] = 0;
    v[0].ob[0] = arg2->x0;
    v[0].ob[1] = arg2->y1;
    v[0].ob[2] = arg2->z1;
    v[1].tc[0] = 0;
    v[1].tc[1] = (arg2->size->h - 1) << 6;
    v[1].ob[0] = arg2->x0;
    v[1].ob[1] = arg2->y0;
    v[1].ob[2] = arg2->z1;
    v[2].tc[0] = (arg2->size->w - 1) << 6;
    v[2].tc[1] = (arg2->size->h - 1) << 6;
    v[2].ob[0] = arg2->x1;
    v[2].ob[1] = arg2->y0;
    v[2].ob[2] = arg2->z0;
    v[3].tc[0] = (arg2->size->w - 1) << 6;
    v[3].tc[1] = 0;
    v[3].ob[0] = arg2->x1;
    v[3].ob[1] = arg2->y1;
    v[3].ob[2] = arg2->z0;
    func_80076B40(v, 0x40);
    if (*arg3 != arg2->size->data) {
        { Gfx *g = gfx++; g->w0 = 0xFD100000; g->w1 = (u32)arg2->size->data; }
        { Gfx *g = gfx++; g->w0 = 0xF5100000; g->w1 = 0x07000000; }
        { Gfx *g = gfx++; g->w0 = 0xE6000000; g->w1 = 0; }
        { Gfx *g = gfx++; g->w0 = 0xF3000000;
          g->w1 = _SHIFTL(7, 24, 3) | _SHIFTL(MIN(arg2->size->w * arg2->size->h - 1, 2047), 12, 12) | _SHIFTL(CALC_DXT(arg2->size->w, 2), 0, 12); }
        { Gfx *g = gfx++; g->w0 = 0xE7000000; g->w1 = 0; }
        { Gfx *g = gfx++; g->w0 = 0xF5100000 | ((((arg2->size->w * 2 + 7) >> 3) & 0x1FF) << 9); g->w1 = 0; }
        { Gfx *g = gfx++; g->w0 = 0xF2000000; g->w1 = ((((arg2->size->w - 1) << 2) & 0xFFF) << 12) | (((arg2->size->h - 1) << 2) & 0xFFF); }
        *arg3 = arg2->size->data;
    }
    { Gfx *g = gfx++; g->w0 = 0x0400103F; g->w1 = (u32)v; }
    { Gfx *g = gfx++; g->w0 = 0xB1000204; g->w1 = 0x00000406; }
    *arg0 = gfx;
}

