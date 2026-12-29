#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx_;
extern s32 gfxExtraDisplayList[];
extern Gfx_ *gfxDlBuf[];
extern volatile u8 gfxTaskIdx;
extern u8 gfxTaskAck0[];

/* Starts the frame's display list in the current gfx task buffer: waits until that buffer is free, sets segment 0 to 0, and calls the extra display list in gfxExtraDisplayList[0] when it is set. Returns the write position. */
Gfx_ *beginFrameDl(void) {
    Gfx_ *dl;

    while (gfxTaskAck0[gfxTaskIdx] != 0) {}
    dl = gfxDlBuf[gfxTaskIdx];
    { Gfx_ *_g = dl++; _g->w0 = 0xBC000006; _g->w1 = 0; }
    if (gfxExtraDisplayList[0]) { Gfx_ *_g = dl++; _g->w0 = 0x06000000; _g->w1 = gfxExtraDisplayList[0]; }
    return dl;
}

