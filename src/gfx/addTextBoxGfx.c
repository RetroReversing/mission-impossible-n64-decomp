#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define PKT(pkt, a, b) { Gfx *_g = (Gfx *) (pkt); _g->w0 = (a); _g->w1 = (b); }
#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ \
    PKT(pkt, (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16) (xh), 0), 12, 12) | _SHIFTL(MAX((s16) (yh), 0), 0, 12)), \
        (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16) (xl), 0), 12, 12) | _SHIFTL(MAX((s16) (yl), 0), 0, 12))) \
    PKT(pkt, 0xB4000000, (_SHIFTL(((s) - (((s16) (xl) < 0) ? (((s16) (dsdx) < 0) ? (MAX((((s16) (xl) * (s16) (dsdx)) >> 7), 0)) : (MIN((((s16) (xl) * (s16) (dsdx)) >> 7), 0))) : 0)), 16, 16) | \
        _SHIFTL(((t) - (((yl) < 0) ? (((s16) (dtdy) < 0) ? (MAX((((s16) (yl) * (s16) (dtdy)) >> 7), 0)) : (MIN((((s16) (yl) * (s16) (dtdy)) >> 7), 0))) : 0)), 0, 16))) \
    PKT(pkt, 0xB3000000, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))) \
}
extern u8 textColorR;
extern u8 textColorG;
extern u8 textColorB;
extern u8 textColorA;

/* Appends the display-list commands that draw a text box: mode setup, the text primitive colour, then a scissored texture rectangle clipped to the screen's top-left corner. */ void addTextBoxGfx(Gfx **gfxPos, s16 x0, s16 y0, s16 x1, s16 y1) {
    Gfx *dl = *gfxPos;

    PKT(dl++, 0xBA001402, 0);
    PKT(dl++, 0xB900031D, 0x00504340);
    PKT(dl++, 0xFCFFFFFF, 0xFFFDF6FB);
    PKT(dl++, 0xFA000000, _SHIFTL(textColorR, 24, 8) | _SHIFTL(textColorG, 16, 8) | _SHIFTL(textColorB, 8, 8) | _SHIFTL(textColorA, 0, 8));
    x0 = MAX(x0, 0);
    y0 = MAX(y0, 0);
    gSPScisTextureRectangle(dl++, x0 << 2, y0 << 2, x1 << 2, y1 << 2, 0, 0, 0, 0x400, 0x400);
    *gfxPos = dl;
}

