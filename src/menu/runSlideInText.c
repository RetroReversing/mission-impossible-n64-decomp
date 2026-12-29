#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void pollPadButtons(void);
u16 getButtonsPressed(void);
s32 timerExpired(s32);
s32 getString(s32);
void freeRadarBlip(s16);
void setBlipPos(s16, s16, s16);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
u8 getConnectedPadMask(void);
u8 getRumblePakMask(void);
void timerStart(s32, s32);
void runBlipScreen(s32, s32, s32);
void runSaveMenu(s32, s32, s32);
void radarLoadBlip(s32);
void initControllerPaks(void);
s32 getRumbleInitResult(s32);
s32 beginFrameDl(void);
void gfxClearColorBuffer(s32 *);
void submitGfxTask(s32);
void waitGfxTaskAcks(void);
s32 textWidth(s32);
void drawBlip(s32 *, s32, s32);
void drawText(s32 *, s32, s32, s32, s32);
extern s8 menuButtonLatch;
extern s16 saveMenuItems;
extern s16 D_800A9874;
extern s16 saveMenuStrId2;
extern s16 D_800A987C;

/* Slides intro text in from the right edge of the 320-pixel screen. With the
   flag from getConnectedPadMask set, it runs the slide-in until a button press, then
   sets menuButtonLatch. Otherwise it loops forever, drawing two lines that
   slide in. */
void runSlideInText(void) {
    s32 gfx;
    s32 slideX;
    s32 slideX2;
    s32 slideA;
    s32 slideB;
    s32 rightEdge;
    s32 offsetA;
    s32 offsetB;
    s32 textW;
    s32 offsetX;
    s32 offsetX2;

    if (getConnectedPadMask() & 1) {
        s32 t_a1;
        runBlipScreen(0, 0x1E, 0x46);
        if (getRumblePakMask() & 1) {
            timerStart(0, 0xA);
            radarLoadBlip(0xED);
            setBlipPos(0xED, 0, 0);
            rightEdge = 0x140;
loop_5:
            pollPadButtons();
            gfx = beginFrameDl();
            gfxClearColorBuffer(&gfx);
            setTextAlpha(0xFF);
            setTextColor(0xFE, 0x49, 0x22);
            drawBlip(&gfx, 0xED, 0xFF);
            textW = textWidth(getString(0x2A7)) & 0xFFFF;
            offsetX = rightEdge - textW;
            slideX = ((s32)(offsetX + ((u32)offsetX >> 31)) << 15) >> 16;
            drawText(&gfx, slideX, 0x73, getString(0x2A7), 0);
            submitGfxTask(gfx);
            if (!(timerExpired(0) & 0xFF)) {
                if (!(getButtonsPressed() & 0x1000)) {
                    goto loop_5;
                }
            }
            goto block_13;
        }
        saveMenuItems = 0x2BB;
        D_800A9874 = 0x2D1;
        saveMenuStrId2 = 0x2E6;
        D_800A987C = 0x2FE;
        runSaveMenu(4, 1, 0x64);
        initControllerPaks();
        if (getRumbleInitResult(0) != 2) {
            return;
        }
        initControllerPaks();
        if (!(getRumblePakMask() & 1)) {
            return;
        }
        timerStart(0, 0xA);
        radarLoadBlip(0xED);
        setBlipPos(0xED, 0, 0);
        rightEdge = 0x140;
loop_11:
        pollPadButtons();
        gfx = beginFrameDl();
        gfxClearColorBuffer(&gfx);
        setTextAlpha(0xFF);
        setTextColor(0xFE, 0x49, 0x22);
        drawBlip(&gfx, 0xED, 0xFF);
        offsetX2 = rightEdge - (textWidth(getString(0x2A7)) & 0xFFFF);
        slideX2 = ((s32)(offsetX2 + ((u32)offsetX2 >> 31)) << 15) >> 16;
        drawText(&gfx, slideX2, 0x73, getString(0x2A7), 0);
        submitGfxTask(gfx);
        if (!(timerExpired(0) & 0xFF)) {
            if (!(getButtonsPressed() & 0x1000)) {
                goto loop_11;
            }
        }
block_13:
        waitGfxTaskAcks();
        freeRadarBlip(0xED);
        menuButtonLatch = 1;
        return;
    }
    rightEdge = 0x140;
    while (1) {
        gfx = beginFrameDl();
        gfxClearColorBuffer(&gfx);
        setTextColor(0xFF, 0xFF, 0xFF);
        offsetA = rightEdge - (textWidth(getString(0x204)) & 0xFFFF);
        slideA = ((s32)(offsetA + ((u32)offsetA >> 31)) << 15) >> 16;
        drawText(&gfx, slideA, 0x73, getString(0x204), 0);
        offsetB = rightEdge - (textWidth(getString(0x229)) & 0xFFFF);
        slideB = ((s32)(offsetB + ((u32)offsetB >> 31)) << 15) >> 16;
        drawText(&gfx, slideB, 0x7D, getString(0x229), 0);
        submitGfxTask(gfx);
    }
}

