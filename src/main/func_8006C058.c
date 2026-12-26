#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx_;
extern s32 D_8008E6D8[];
extern Gfx_ *D_800A1F24[];
extern volatile u8 D_800A1F38;
extern u8 D_800A1F39[];
Gfx_ *func_8006C058(void) {
    Gfx_ *g;
    
    while (D_800A1F39[D_800A1F38] != 0) {}
    g = D_800A1F24[D_800A1F38];
    { Gfx_ *_g = g++; _g->w0 = 0xBC000006; _g->w1 = 0; }
    if (D_8008E6D8[0]) { Gfx_ *_g = g++; _g->w0 = 0x06000000; _g->w1 = D_8008E6D8[0]; }
    return g;
}

