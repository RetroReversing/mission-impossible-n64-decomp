#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Stores the two graphics buffer pointers that gameMain passes in at boot. */
extern s32 gfxBufferPtr0;
extern s32 gfxBufferPtr1;

void setGfxBufferPtrs(s32 buf0, s32 buf1) {
    gfxBufferPtr0 = buf0;
    gfxBufferPtr1 = buf1;
}

