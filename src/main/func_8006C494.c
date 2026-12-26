#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 id; u16 w; u16 h; u16 s; s32 x[2]; u8 z; } Scr;
extern Scr D_8008E6D0;
extern s32 D_800A1F20[];

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#define gDPSetColorImage(pkt, f, s, w, i) gSetImage(pkt, 0xFF, f, s, w, i)
#define gDPSetDepthImage(pkt, i) gSetImage(pkt, 0xFE, 0, 0, 1, i)
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

void func_8006C494(void **arg0) {
    Gfx *gfx = (Gfx *)(*arg0);
    if (D_8008E6D0.z != 0) {
        gRawWords(gfx++, 0xBA001402, 0x300000);
        gDPSetDepthImage(gfx++, D_800A1F20[0]);
        gDPSetColorImage(gfx++, 0, 2, D_8008E6D0.w, D_800A1F20[0]);
        gDPSetFillColor(gfx++, 0xFFFCFFFC);
        gDPFillRectangle(gfx++, 0, 0, D_8008E6D0.w - 1, D_8008E6D0.h - 1);
        gDPPipeSync(gfx++);
    }
    *arg0 = gfx;
}

