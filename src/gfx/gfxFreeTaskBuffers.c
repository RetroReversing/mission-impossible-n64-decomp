#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void taskPoolFree(s32);
extern s32 gfxTaskBufAlloc;
extern s32 gfxScratchAllocRaw;
extern s32 gfxDlBuf[];
extern s32 gfxTaskBufPtr;
extern s32 gfxFbBlock;
/* Frees the five gfx task buffers held in the globals below, if allocated, and clears their slots. */
/* Frees the five gfx task buffers held in the globals above, if allocated, and clears their slots. */ void gfxFreeTaskBuffers(void) {
    if (gfxTaskBufAlloc != 0) {
        taskPoolFree(gfxTaskBufAlloc);
    }
    if (gfxTaskBufPtr != 0) {
        taskPoolFree(gfxTaskBufPtr);
    }
    if (gfxFbBlock != 0) {
        taskPoolFree(gfxFbBlock);
    }
    if (gfxDlBuf[0] != 0) {
        taskPoolFree(gfxDlBuf[0]);
    }
    if (gfxScratchAllocRaw != 0) {
        taskPoolFree(gfxScratchAllocRaw);
    }
    gfxTaskBufAlloc = 0;
    gfxScratchAllocRaw = 0;
    gfxTaskBufPtr = 0;
    gfxFbBlock = 0;
    gfxDlBuf[0] = 0;
}

