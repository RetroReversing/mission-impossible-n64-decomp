#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Cmd;
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (u32) (b); }
#define FLD(v, s, n) (((u32) (v) & ((1 << (n)) - 1)) << (s))

void func_80056300(Cmd **arg0, s16 x, s16 y, s16 w, s16 h, u8 r, u8 gr, u8 b, u8 a) {
    Cmd *g = *arg0;
    x = x < 0 ? 0 : x;
    y = y < 0 ? 0 : y;
    PKT(0xBA001402, 0);
    if (a != 0xFF) {
        PKT(0xB900031D, 0x504340);
    } else {
        PKT(0xB900031D, 0x504240);
    }
    PKT(0xFCFFFFFF, 0xFFFDF6FB);
    PKT(0xFA000000, (r << 24) | (gr << 16) | (b << 8) | a);
    if (a == 0xFF) {
        PKT(0xBA000602, 0xC0);
        PKT(0xBA000402, 0x30);
    }
    PKT(0xE4000000 | FLD(w * 4, 12, 12) | FLD(h * 4, 0, 12), FLD(x * 4, 12, 12) | FLD(y * 4, 0, 12));
    PKT(0xB4000000, 0);
    PKT(0xB3000000, 0x04000400);
    PKT(0xBA000602, 0);
    *arg0 = g;
}

