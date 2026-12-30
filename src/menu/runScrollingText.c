#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 unk0; u8 unk4; u8 unk5; } Font_;
u8 *loadScrollTextBank(void);
void freeScrollTextTasks(u8 *);
Font_ *getDefaultFont(void);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
void setTextBoxRect(s16, s16, s16, s16);
u8 **splitTextLines(u8 *, u16 *);
void runBlipScreen(s16, s16, s16);
void taskPoolFree(u8 **);
void setGfxClearColor(s32);
s32 beginFrameDl(void);
void submitGfxTask(s32);
void waitGfxTaskAcks(void);
void waitForNextFrame(void);
void gfxClearColorBuffer(s32 *);
u16 textWidth(u8 *);
void drawWrappedText(s32 *, s32, s32, u8 *);
void drawText(s32 *, s16, s16, u8 *, s32);
void setCurFont(Font_ *);
u32 strlen(u8 *);
extern s8 menuButtonLatch;
extern u8 emptyWrapText[];

/* Shows the text block from loadScrollTextBank as a scrolling list: it rises from the bottom of
 * the screen one pixel per frame until the last line leaves the top. Lines ending in ':'
 * are drawn in grey. */
void runScrollingText(void) {
    u16 lineCount;
    s32 dlPtr;
    u8 *textBuf;
    u8 **lines;
    u16 lineHeight;
    s16 scrollY;
    u16 i;

    textBuf = loadScrollTextBank();
    lines = splitTextLines(textBuf, &lineCount);
    lineHeight = getDefaultFont()->unk4 + getDefaultFont()->unk5 + 1;
    scrollY = lineHeight * 2 + 0xCD;
    setCurFont(getDefaultFont());
    setTextAlpha(0xFF);
    setTextBoxRect(0x14, 0x23, 0x118, 0xAA);
    setGfxClearColor(1);
    do {
        dlPtr = beginFrameDl();
        gfxClearColorBuffer(&dlPtr);
        drawWrappedText(&dlPtr, 0, 0, emptyWrapText);
        for (i = 0; i < lineCount; i++) {
            u8 *s = lines[i];
            u16 halfWidth = textWidth(s) / 2;
            s32 lineY = scrollY + i * lineHeight;
            if (lineY >= lineHeight && lineY <= 0xF0 - lineHeight) {
                if (*s != 0 && s[strlen(s) - 1] == ':') {
                    setTextColor(0x80, 0x80, 0x80);
                } else {
                    setTextColor(0xFF, 0xFF, 0xFF);
                }
                drawText(&dlPtr, 0xA0 - halfWidth, scrollY + i * lineHeight, s, 0);
            }
        }
        submitGfxTask(dlPtr);
        waitGfxTaskAcks();
        waitForNextFrame();
        scrollY--;
    } while (scrollY >= 0x23 - (lineCount + 1) * lineHeight);
    taskPoolFree(lines);
    freeScrollTextTasks(textBuf);
    runBlipScreen(0x113, 0x1E, 0x46);
    menuButtonLatch = 1;
}

