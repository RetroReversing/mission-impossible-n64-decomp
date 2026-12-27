typedef struct { u32 w0, w1; } Gfx_;
extern s32 D_8008E6D8[];
extern Gfx_ *gfxDlBuf[];
extern volatile u8 gfxTaskIdx;
extern u8 D_800A1F39[];
Gfx_ *beginFrameDl(void) {
    Gfx_ *g;
    
    while (D_800A1F39[gfxTaskIdx] != 0) {}
    g = gfxDlBuf[gfxTaskIdx];
    { Gfx_ *_g = g++; _g->w0 = 0xBC000006; _g->w1 = 0; }
    if (D_8008E6D8[0]) { Gfx_ *_g = g++; _g->w0 = 0x06000000; _g->w1 = D_8008E6D8[0]; }
    return g;
}
