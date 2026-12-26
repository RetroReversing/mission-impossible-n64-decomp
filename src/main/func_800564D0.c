#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Packet;
#define SH(v, s, w) ((u32) (((u32) (v) & ((1 << (w)) - 1)) << (s)))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
#define MAX(a, b) ((a) > (b) ? (a) : (b))

void func_800564D0(Packet **arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, u8 r, u8 g, u8 b, u8 a) {
    Packet *gfx = *arg0;

    PKT(0xBA001402, 0);
    PKT(0xB900031D, 0x0F0A4203);
    PKT(0xFCFFFFFF, 0xFFFDF6FB);
    PKT(0xFA000000, SH(r, 24, 8) | SH(g, 16, 8) | SH(b, 8, 8) | SH(a, 0, 8));
    PKT(0xBA000602, 0x80);
    PKT(0xBA000402, 0x30);
    arg1 = MAX(arg1, 0);
    arg2 = MAX(arg2, 0);
    PKT(SH(0xE4, 24, 8) | SH(arg3 << 2, 12, 12) | SH(arg4 << 2, 0, 12), SH(arg1 << 2, 12, 12) | SH(arg2 << 2, 0, 12));
    PKT(0xB4000000, 0);
    PKT(0xB3000000, 0x04000400);
    PKT(0xBA000602, 0);
    *arg0 = gfx;
}

