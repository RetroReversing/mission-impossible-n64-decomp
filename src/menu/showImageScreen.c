#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void pollPadButtons(void);
u16 getButtonsPressed(void);
s32 timerExpired(s32);
void startFadeIn(s32);
void startFadeOut(s32);
s32 isFadeActive(void);
void setMenuButtonLatch(s8);
s32 menuInputReady(void);
void freeRadarBlip(s16);
void setBlipPos(s16, s16, s16);
s32 timerStart(s32, s16);
s32 updateFade(s32 *);
s32 drawFillRect(s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 drawDepthSorted(s32 *);
s32 radarLoadBlip(s32);
s32 drawBlip(s32 *, s32, s32);
s32 setGfxClearColor(s32);
s32 beginFrameDl(void);
s32 submitGfxTask(s32);
s32 waitGfxTaskAcks(void);
s32 gfxClearColorBuffer(s32 *);
void drawWorldScene(s32);

/* Shows image imageId at (x, y). Image 0xFA runs the image sequence 0xFA..0x112, two
 * frames each. Otherwise the image fades in, holds for waitSeconds or until START if
 * allowSkip is set, then fades out. */
void showImageScreen(s16 imageId, s16 waitSeconds, u8 allowSkip, s16 x, u16 y) {
    s32 dl;
    s16 curImage;
    s16 seqImage;
    s32 seqImageArg;
    s32 holdBits;
    s32 holdFrames;

    curImage = imageId;
    holdFrames = 1;
    if (imageId == 0xFA) {
        do {
            seqImage = curImage;
            seqImageArg = seqImage;
            radarLoadBlip(seqImageArg);
            setBlipPos((s16) seqImageArg, x, (s16) y);
            dl = beginFrameDl();
            setGfxClearColor(5);
            gfxClearColorBuffer(&dl);
            drawBlip(&dl, seqImageArg, 0xFF);
            drawFillRect(&dl, 0, 0, 0x140, 0x23, 0, 0, 0, 0xFF);
            drawFillRect(&dl, 0, 0xCD, 0x140, 0xF0, 0, 0, 0, 0xFF);
            drawWorldScene((s32) &dl);
            drawDepthSorted(&dl);
            submitGfxTask(dl);
            waitGfxTaskAcks();
            holdBits = holdFrames << 0x18;
            holdFrames += 1;
            if (holdBits != 0) {
                curImage += 1;
                holdFrames = 0;
            }
        } while (curImage < 0x113);
        while (1) {
            if (isFadeActive() & 0xFF) {
                dl = beginFrameDl();
                gfxClearColorBuffer(&dl);
                updateFade(&dl);
                submitGfxTask(dl);
            } else {
                break;
            }
        }
    } else {
        radarLoadBlip((s32) curImage);
        setBlipPos(curImage, x, (s16) y);
        timerStart(0, waitSeconds);
        startFadeIn(0xF);
        setMenuButtonLatch(1);
        for (;;) {
            pollPadButtons();
            dl = beginFrameDl();
            gfxClearColorBuffer(&dl);
            drawBlip(&dl, (s32) curImage, 0xFF);
            updateFade(&dl);
            submitGfxTask(dl);
            if (!(timerExpired(0) & 0xFF)) {
                if (!(menuInputReady() & 0xFF) || !(getButtonsPressed() & 0x1000) || !(allowSkip)) {
                    continue;
                }
            }
            break;
        }
        startFadeOut(5);
        while (1) {
            if (isFadeActive() & 0xFF) {
                dl = beginFrameDl();
                gfxClearColorBuffer(&dl);
                drawBlip(&dl, (s32) curImage, 0xFF);
                updateFade(&dl);
                submitGfxTask(dl);
            } else {
                break;
            }
        }
        waitGfxTaskAcks();
        freeRadarBlip(curImage);
        setMenuButtonLatch(1);
    }
}
