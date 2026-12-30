#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
u8 objHasFlagBits(void *, s32);
u16 getMenuCursor(void);
u8 getTimerModeTwoFlag(void);
u8 testPlayerFlag(s32);
u8 getGameLockFlag(void);
void *getPlayer(void);
void setBlipPos(s16, s16, s16);
u32 getFrameCount(void);
void playSoundAt(s32, s32, s32);
void drawFillRect(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void radarLoadBlip(s16);
void drawBlip(void *, s16, s32);
void drawRadarBlip(void *, s32, s32, s32, s32, s32, s32);
extern s32 osTvType;
extern u8 menuPendingFlags;
extern u8 menuCursorMax;
extern u8 timerRunning;
extern s16 hudMeterFrame;
extern u8 hudMeterCycleDone;
extern s16 hudMeterTargetX;
extern s16 hudMeterPrevPos;
extern s16 hudMeterDrawX;
extern u32 messageExpireFrame;
extern u32 timerBaseFrame;

/* Draws the HUD meter and its icon. The icon follows the held powerup bits in menuPendingFlags; the meter
 * bar advances one step every 5 (or 6) ticks while the frame counter is below 4. */
void drawHudMeter(void *arg0) {
    s16 icon;
    s16 offset;
    s32 ticks;
    s32 n;

    radarLoadBlip(0x28);
    radarLoadBlip(0x28);
    setBlipPos(0x28, 0x1D, 0xAE);
    radarLoadBlip(0x3D);
    setBlipPos(0x3D, 0x1D, 0xAE);
    radarLoadBlip(5);
    setBlipPos(5, 0x1D, 0xAE);
    radarLoadBlip(0x50);
    setBlipPos(0x50, 0x1D, 0xAE);
    if (!getGameLockFlag() && testPlayerFlag(0x80)) {
        if (menuPendingFlags & 4) {
            if (getTimerModeTwoFlag()) {
                icon = 0x3D;
                if (getFrameCount() >= messageExpireFrame) {
                    playSoundAt(5, 0, 2);
                    if (osTvType != 0) {
                        messageExpireFrame = getFrameCount() + 300;
                    } else {
                        messageExpireFrame = getFrameCount() + 250;
                    }
                }
            } else {
                icon = 0x28;
            }
        } else if (menuPendingFlags & 2) {
            if (getTimerModeTwoFlag()) {
                icon = 5;
            } else {
                icon = 0x28;
            }
        } else if (menuPendingFlags & 1) {
            if (getTimerModeTwoFlag()) {
                icon = 0x50;
            } else {
                icon = 0x28;
            }
        } else {
            icon = 0x28;
        }
    } else {
        icon = 0x28;
    }
    drawFillRect(arg0, 0x1C, 0xAD, 0x37, 0xE1, 0xA, 0xA, 0xA, 0xA);
    drawBlip(arg0, icon, 0xFF);
    drawFillRect(arg0, 0x3B, 0xD9, 0x124, 0xDD, 0xA, 0xA, 0xA, 0x32);
    drawFillRect(arg0, 0x3C, 0xDA, 0x123, 0xDC, 0xFF, 0, 0, 0x4B);
    if (testPlayerFlag(0x20) || objHasFlagBits(getPlayer(), 0x40) || hudMeterCycleDone == 0) {
        hudMeterCycleDone = 0;
        hudMeterTargetX = getMenuCursor() * 231 / menuCursorMax;
        offset = hudMeterPrevPos - hudMeterTargetX;
        offset = hudMeterFrame * (offset / 4) - 0x3C;
        hudMeterDrawX = hudMeterPrevPos - offset;
        drawRadarBlip(arg0, 0x39, 0x3C, 0xD9, hudMeterDrawX, 0xDD, 0xFF);
        radarLoadBlip(hudMeterFrame + 0x6F);
        setBlipPos(hudMeterFrame + 0x6F, hudMeterDrawX - 8, 0xD2);
        drawBlip(arg0, hudMeterFrame + 0x6F, 0xFF);
        if (osTvType != 0) {
            ticks = (getFrameCount() - timerBaseFrame) / 6;
        } else {
            ticks = (getFrameCount() - timerBaseFrame) / 5;
        }
        if (ticks > 0) {
            hudMeterFrame++;
            if (hudMeterFrame >= 4) {
                hudMeterFrame = 0;
                hudMeterCycleDone = 1;
                hudMeterPrevPos = hudMeterTargetX;
            }
            timerBaseFrame = getFrameCount();
            timerRunning = 1;
        }
    } else {
        hudMeterPrevPos = hudMeterTargetX = getMenuCursor() * 231 / menuCursorMax;
        drawRadarBlip(arg0, 0x39, 0x3C, 0xD9, (s16)(hudMeterTargetX + 0x3C), 0xDD, 0xFF);
        radarLoadBlip(hudMeterFrame + 0x15);
        setBlipPos(hudMeterFrame + 0x15, hudMeterTargetX + 0x34, 0xD3);
        drawBlip(arg0, hudMeterFrame + 0x15, 0xFF);
        if (osTvType != 0) {
            ticks = (getFrameCount() - timerBaseFrame) / 6;
        } else {
            ticks = (getFrameCount() - timerBaseFrame) / 5;
        }
        if (ticks > 0) {
            hudMeterFrame++;
            if (hudMeterFrame >= 4) {
                hudMeterFrame = 0;
            }
            timerBaseFrame = getFrameCount();
            timerRunning = 1;
        }
    }
}

