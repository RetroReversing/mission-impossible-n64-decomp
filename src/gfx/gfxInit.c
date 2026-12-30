#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, s32, s32);
void osStartThread(void *);
s32 taskAlloc();
s32 taskPoolFree(s32);
s32 heapLargestFree();
void osCreateThread(void *, s32, void *, void *, void *, s32);
extern u16 gfxWidth;
extern u16 gfxHeight;
extern u16 gfxPixelMode;
extern s32 gfxDlEntryCount[];
extern s32 gfxTaskBufAlloc;
extern s32 gfxOutputBuffer;
extern s32 gfxScratchAllocRaw;
extern s32 gfxYieldDataAligned;
extern u8 gfxInitDone;
extern s32 gfxFb0;
extern s32 gfxFb1;
extern s32 gfxZBufAddr;
extern s32 gfxTaskBufPtr;
extern s32 gfxFbBlock;
extern s8 gfxTaskIdx;
extern volatile u8 gfxTaskAck0[];
extern s8 gfxTaskAck1;
extern s32 gfxDlBuf;
extern s32 gfxDlBufferB;
extern u8 gfxThread[];
extern u8 data_800A1F50[];
extern u8 gfxThreadStack[];
extern u8 gfxMsgQueue[];
extern u8 gfxMsgBuf[];
extern s16 gfxTaskMsgs;
extern s16 gfxTaskMsg1Type;
extern void gfxThreadMain(void);

/* One-time graphics setup: sizes and allocates the framebuffers, Z buffer,
 * display-list buffers and message queue, then starts the GFX thread. */
void gfxInit(void) {
    s32 pixels;
    s32 fbSize;
    s32 heapFree;
    s32 scratch;
    s32 dlAlloc;
    s32 bufAlloc;
    s32 bufAlloc2;
    s32 fbAligned;

    pixels = gfxWidth * gfxHeight;
    if (gfxPixelMode == 2) {
        fbSize = pixels * 2;
    } else {
        fbSize = pixels * 4;
    }
    gfxTaskBufPtr = taskAlloc((fbSize * 2) + 0x40);
    heapFree = heapLargestFree() - 0x50;
    scratch = taskAlloc(heapFree - fbSize);
    gfxFbBlock = taskAlloc(fbSize + 0x40);
    taskPoolFree(scratch);
    bufAlloc = taskAlloc(0x8010);
    gfxTaskBufAlloc = bufAlloc;
    gfxOutputBuffer = (bufAlloc + 0xF) & ~0xF;
    bufAlloc2 = taskAlloc(0xC10);
    gfxScratchAllocRaw = bufAlloc2;
    gfxYieldDataAligned = (bufAlloc2 + 0xF) & ~0xF;
    fbAligned = (gfxTaskBufPtr + 0x3F) & ~0x3F;
    gfxFb0 = fbAligned;
    gfxFb1 = fbAligned + fbSize;
    gfxZBufAddr = (gfxFbBlock + 0x3F) & ~0x3F;
    dlAlloc = taskAlloc(gfxDlEntryCount[0] * 0x10);
    gfxDlBuf = dlAlloc;
    gfxTaskIdx = 0;
    gfxTaskAck0[0] = 0;
    gfxTaskAck1 = 0;
    gfxDlBufferB = dlAlloc + (gfxDlEntryCount[0] * 8);
    if (gfxInitDone == 0) {
        gfxTaskMsgs = 0x64;
        gfxTaskMsg1Type = 0x65;
        osCreateMesgQueue(gfxMsgQueue, (s32) gfxMsgBuf, 2);
        osCreateThread(data_800A1F50, 9, gfxThreadMain, 0, gfxThreadStack, 0xF);
        osStartThread(gfxThread);
        gfxInitDone = 1;
    }
}

