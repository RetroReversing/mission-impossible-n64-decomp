#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Packet;
#define SH(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Appends display-list commands that fill the rectangle (x0,y0)-(x1,y1) with the colour r,g,b,a, clamping the top-left corner to the screen. */ void drawMenuBox(Packet **dlPtr, s16 x0, s16 y0, s16 x1, s16 y1, u8 r, u8 g, u8 b, u8 a) {
    Packet *gfx = *dlPtr;

    PKT(0xBA001402, 0);
    PKT(0xB900031D, 0x0F0A4203);
    PKT(0xFCFFFFFF, 0xFFFDF6FB);
    PKT(0xFA000000, SH(r, 24, 8) | SH(g, 16, 8) | SH(b, 8, 8) | SH(a, 0, 8));
    PKT(0xBA000602, 0x80);
    PKT(0xBA000402, 0x30);
    x0 = MAX(x0, 0);
    y0 = MAX(y0, 0);
    PKT(SH(0xE4, 24, 8) | SH(x1 << 2, 12, 12) | SH(y1 << 2, 0, 12), SH(x0 << 2, 12, 12) | SH(y0 << 2, 0, 12));
    PKT(0xB4000000, 0);
    PKT(0xB3000000, 0x04000400);
    PKT(0xBA000602, 0);
    *dlPtr = gfx;
}

