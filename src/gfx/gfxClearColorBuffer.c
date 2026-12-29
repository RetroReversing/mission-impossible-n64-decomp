#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 gfxWidth[3];
extern s32 gfxClearColor;
extern s32 gfxFb0[];
extern u8 gfxTaskIdx;

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#define gDPSetColorImage(pkt, f, s, w, i) gSetImage(pkt, 0xFF, f, s, w, i)
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

/* Queues RDP commands that fill the current colour buffer with the clear colour over the whole screen. */ void gfxClearColorBuffer(void **dlPtr) {
    Gfx *dl = (Gfx *)(*dlPtr);
    gRawWords(dl++, 0xBA001402, 0x300000);
    gDPSetColorImage(dl++, 0, gfxWidth[2], gfxWidth[0], gfxFb0[gfxTaskIdx]);
    gDPSetFillColor(dl++, gfxClearColor);
    gDPFillRectangle(dl++, 0, 0, gfxWidth[0] - 1, gfxWidth[1] - 1);
    gDPPipeSync(dl++);
    *dlPtr = dl;
}
