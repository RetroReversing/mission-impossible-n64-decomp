#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getGfxMaxDlWords(void);
void setTextColor(s32, s32, s32);
void setTextAlpha(s32);
s32 heapLargestFree(void);
s32 heapFreeBytes(void);
void drawText(s32, s32, s32, u8 *, s32);
void setCurFont(s32);
s32 sprintf(u8 *, u8 *, ...);
extern s32 debugFont;

/* Draws the debug overlay line at the top of the screen: largest free heap block, a second heap stat, frames per second and a frame counter. */ void drawDebugStats(s32 x, s32 frameRate) {
    u8 text[0x400];
    s32 statS;
    s32 largestFree;
    s32 fps;
    s32 frameCount;

    setCurFont(debugFont);
    setTextColor(0xFF, 0xFF, 0xFF);
    setTextAlpha(0xFF);
    largestFree = heapLargestFree();
    statS = heapFreeBytes();
    fps = frameRate & 0xFFFF;
    frameCount = getGfxMaxDlWords();
    sprintf(text, "A=%d S=%d - %02d f/s - %04d", largestFree, statS, fps, frameCount);
    drawText(x, 0x20, 0x10, text, 0);
}

