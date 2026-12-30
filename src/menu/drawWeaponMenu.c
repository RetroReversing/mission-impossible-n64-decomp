#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x6A]; u16 id; } Obj;
typedef struct { Obj *obj; u16 kind; s16 count; s32 w8; u16 hC; s16 icon; } Slot;
s32 getSlotFont(void);
void setCurFont(s32);
void setTextAlpha(u8);
void radarLoadBlip(s16);
void setRangeSquared(s32);
void setAimRange(f32);
s32 getRadarCenterBody(void);
void radarSetCenterBody(s32);
void setCameraTrack(s16);
u16 getButtonsPressed(void);
u16 getCamMode(void);
s32 getFrameCount(void);
u8 getGameLockFlag(void);
u8 menuInputReady(void);
u8 testPlayerFlag(s32);
s8 updateMenuInput(void);
void objClearFlags(Obj *, s32);
void objClearFlagBits(Obj *, s32);
void resumeActiveInteractor(Obj *, u16);
void setPlayerFlag80(s32);
void clearCameraMode(u16);
void setBlipPos(s16, s16, s16);
void drawBlip(s32, s16, s16);
void setTextColor(u8, u8, u8);
void drawText(s32, s16, s16, char *, u8);
void drawFillRect(s32, s16, s16, s16, s16, u8, u8, u8, u8);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
extern s32 osTvType;
extern u16 selectedSlot;
extern u16 weaponCount;
extern u8 menuState;
extern s16 emptySlotRingPos;
extern s16 liveSlotRingPos;
extern u16 lastActiveSlot;
extern u8 stageByte;
extern s16 weaponHudFadeLevel;
extern s16 weaponMenuFocusEmpty;
extern s16 stageCamTrackToggle;
extern s16 stageCamTrackApplied;
extern u16 activeWeaponSlot;
extern u16 weaponMenuEmptyRow[3];
extern u16 weaponMenuLiveRow[3];
extern u8 menuRestartReq;
extern u16 emptySlotRingLen;
extern Slot weaponRecords[];
extern u16 emptySlotRing[];
extern s32 menuResetFrame;
extern u16 liveSlotRing[];
extern u16 liveSlotRingLen;
extern s32 savedCamState;

static inline void sort_slots(void) {
    s16 i;

    emptySlotRingLen = 0;
    liveSlotRingLen = 0;
    for (i = 0; i < weaponCount; i++) {
        if (weaponRecords[i].obj != NULL && weaponRecords[i].obj->id != 0xFFFF) {
            *(liveSlotRing + liveSlotRingLen) = i; liveSlotRingLen++;
        } else {
            *(emptySlotRing + emptySlotRingLen) = i; emptySlotRingLen++;
        }
    }
}

static inline u8 elapsed(s16 n) {
    s32 t;

    t = getFrameCount();
    if (osTvType != 0) {
        if ((t - menuResetFrame) / 60 >= n) {
            return 1;
        }
        return 0;
    } else {
        if ((t - menuResetFrame) / 50 >= n) {
            return 1;
        }
        return 0;
    }
}

/* Runs the weapon-select menu: reads the pad, then draws the weapon icons and ammo counts for the ring rows. */
void drawWeaponMenu(s32 dl) {
    char buf[4];
    s16 i;
    s16 n;
    s16 pos;
    u16 kind;

    setCurFont(getSlotFont());
    setTextAlpha(0xFF);
    radarLoadBlip(0x67);
    radarLoadBlip(2);
    if (stageByte != 0) {
        if (stageCamTrackToggle == 0) {
            if (stageCamTrackApplied == 0) {
                setRangeSquared(0);
                setAimRange(16000.0f);
                if (savedCamState == 0) {
                    savedCamState = getRadarCenterBody();
                }
                radarSetCenterBody(0);
                setCameraTrack(1);
                stageCamTrackApplied = 1;
            }
        } else if (stageCamTrackApplied == 0) {
            setRangeSquared(0);
            setAimRange(16000.0f);
            if (savedCamState == 0) {
                savedCamState = getRadarCenterBody();
            }
            radarSetCenterBody(0);
            setCameraTrack(2);
            stageCamTrackApplied = 1;
        }
        if (getButtonsPressed() & 0x4000) {
            stageCamTrackApplied = 0;
            if (stageCamTrackToggle == 0) {
                stageCamTrackToggle = 1;
            } else {
                stageCamTrackToggle = 0;
            }
        }
    } else if (menuState != 0) {
        if (getButtonsPressed() & 2) {
            menuResetFrame = getFrameCount();
            weaponHudFadeLevel = 0xFF;
            menuState = 0;
            liveSlotRingPos = 0;
            weaponMenuFocusEmpty = 1;
        }
        if (getGameLockFlag() == 0) {
            sort_slots();
            if (getButtonsPressed() & 0x4000) {
                if (weaponMenuFocusEmpty == 1) {
                    emptySlotRingPos++;
                } else {
                    weaponMenuFocusEmpty = 1;
                }
                if (emptySlotRingPos >= emptySlotRingLen) {
                    emptySlotRingPos = 0;
                }
                selectedSlot = emptySlotRing[emptySlotRingPos];
            }
            if ((getButtonsPressed() & 4) && liveSlotRingLen != 0) {
                if (weaponMenuFocusEmpty == 0) {
                    liveSlotRingPos++;
                } else {
                    weaponMenuFocusEmpty = 0;
                }
                if (liveSlotRingPos >= liveSlotRingLen) {
                    liveSlotRingPos = 0;
                }
                selectedSlot = liveSlotRing[liveSlotRingPos];
            }
            if (getButtonsPressed() & 0x8000) {
                if (updateMenuInput() == 1) {
                    if (weaponRecords[selectedSlot].obj != NULL && weaponRecords[selectedSlot].obj->id != 0xFFFF && weaponRecords[selectedSlot].count > 0) {
                        objClearFlags(weaponRecords[selectedSlot].obj, 0x10);
                        objClearFlags(weaponRecords[selectedSlot].obj, 0x20);
                        objClearFlagBits(weaponRecords[selectedSlot].obj, 0x20);
                        resumeActiveInteractor(weaponRecords[selectedSlot].obj, weaponRecords[selectedSlot].obj->id);
                        liveSlotRingPos = 0;
                        menuResetFrame = getFrameCount();
                        weaponHudFadeLevel = 0xFF;
                        menuState = 0;
                        weaponMenuFocusEmpty = 1;
                    } else {
                        liveSlotRingPos = 0;
                        lastActiveSlot = activeWeaponSlot = selectedSlot;
                        menuResetFrame = getFrameCount();
                        weaponHudFadeLevel = 0xFF;
                        weaponMenuFocusEmpty = 1;
                        menuState = 0;
                        if (weaponRecords[lastActiveSlot].kind == 0x19) {
                            setRangeSquared(0);
                            setAimRange(16000.0f);
                            if (savedCamState == 0) {
                                savedCamState = getRadarCenterBody();
                            }
                            radarSetCenterBody(0);
                            setCameraTrack(1);
                        } else if (weaponRecords[lastActiveSlot].kind == 0x26) {
                            setRangeSquared(0);
                            setAimRange(16000.0f);
                            if (savedCamState == 0) {
                                savedCamState = getRadarCenterBody();
                            }
                            radarSetCenterBody(0);
                            setCameraTrack(2);
                        } else if (getCamMode() & 0x40) {
                            setPlayerFlag80(1);
                            clearCameraMode(0x40);
                            radarSetCenterBody(savedCamState);
                            savedCamState = 0;
                        }
                    }
                } else {
                    menuResetFrame = getFrameCount();
                    weaponHudFadeLevel = 0xFF;
                    menuState = 0;
                    liveSlotRingPos = 0;
                    weaponMenuFocusEmpty = 1;
                }
            }
        }
        weaponMenuEmptyRow[1] = emptySlotRing[emptySlotRingPos];
        if (emptySlotRingPos == 0) {
            weaponMenuEmptyRow[0] = emptySlotRing[emptySlotRingLen - 1];
        } else {
            weaponMenuEmptyRow[0] = emptySlotRing[emptySlotRingPos - 1];
        }
        if (emptySlotRingPos >= emptySlotRingLen - 1) {
            weaponMenuEmptyRow[2] = emptySlotRing[0];
        } else {
            weaponMenuEmptyRow[2] = emptySlotRing[emptySlotRingPos + 1];
        }
        weaponMenuLiveRow[1] = liveSlotRing[liveSlotRingPos];
        if (liveSlotRingPos == 0) {
            weaponMenuLiveRow[0] = liveSlotRing[liveSlotRingLen - 1];
        } else {
            weaponMenuLiveRow[0] = liveSlotRing[liveSlotRingPos - 1];
        }
        if (liveSlotRingPos >= liveSlotRingLen - 1) {
            weaponMenuLiveRow[2] = liveSlotRing[0];
        } else {
            weaponMenuLiveRow[2] = liveSlotRing[liveSlotRingPos + 1];
        }
        if (liveSlotRingLen != 0) {
            n = (liveSlotRingLen < 3) ? liveSlotRingLen : 3;
            for (i = 0; i < n; i++) {
                radarLoadBlip(weaponRecords[weaponMenuLiveRow[i]].icon);
                pos = 0xAD - (n - i) * 32;
                setBlipPos(weaponRecords[weaponMenuLiveRow[i]].icon, 0x103, pos);
                if (weaponMenuLiveRow[i] == selectedSlot) {
                    setBlipPos(0x67, 0x103, pos);
                    drawBlip(dl, 0x67, 0x7F);
                    drawBlip(dl, weaponRecords[weaponMenuLiveRow[i]].icon, 0xFF);
                    setTextColor(0xD2, 0xD2, 0xD2);
                } else {
                    setBlipPos(2, 0x103, pos);
                    drawBlip(dl, 2, 0x7F);
                    drawBlip(dl, weaponRecords[weaponMenuLiveRow[i]].icon, 0x7F);
                    setTextColor(0x96, 0x96, 0x96);
                }
                if (weaponRecords[weaponMenuLiveRow[i]].count < 100) {
                    sprintf(buf, "%02d", weaponRecords[weaponMenuLiveRow[i]].count);
                } else {
                    strcpy(buf, "99");
                }
                if (weaponRecords[weaponMenuLiveRow[i]].count != 0) {
                    drawText(dl, 0x103, 0xCD - (n - i) * 32, buf, 0);
                }
            }
        }
        if (emptySlotRingLen != 0) {
            n = (emptySlotRingLen < 3) ? emptySlotRingLen : 3;
            for (i = 0; i < n; i++) {
                radarLoadBlip(weaponRecords[weaponMenuEmptyRow[i]].icon);
                pos = 0xFE - (n - i) * 32;
                setBlipPos(weaponRecords[weaponMenuEmptyRow[i]].icon, pos, 0xB2);
                if (weaponMenuEmptyRow[i] == selectedSlot) {
                    setBlipPos(0x67, pos, 0xB2);
                    drawBlip(dl, 0x67, 0x7F);
                    drawBlip(dl, weaponRecords[weaponMenuEmptyRow[i]].icon, 0xFF);
                    setTextColor(0xD2, 0xD2, 0xD2);
                } else {
                    setBlipPos(2, pos, 0xB2);
                    drawBlip(dl, 2, 0x7F);
                    drawBlip(dl, weaponRecords[weaponMenuEmptyRow[i]].icon, 0x7F);
                    setTextColor(0x96, 0x96, 0x96);
                }
                if (weaponRecords[weaponMenuEmptyRow[i]].count < 100) {
                    sprintf(buf, "%02d", weaponRecords[weaponMenuEmptyRow[i]].count);
                } else {
                    strcpy(buf, "99");
                }
                if (weaponRecords[weaponMenuEmptyRow[i]].count != 0) {
                    kind = weaponRecords[weaponMenuEmptyRow[i]].kind;
                    if (kind != 0x19 && kind != 0x26 && kind != 0x36 && kind != 0x34) {
                        drawText(dl, 0x100 - (n - i) * 32, 0xD0, buf, 0);
                    }
                }
            }
        }
    } else {
        if (menuRestartReq != 0) {
            menuResetFrame = getFrameCount();
            weaponHudFadeLevel = 0xFF;
            menuState = 0;
            liveSlotRingPos = 0;
            weaponMenuFocusEmpty = 1;
            menuRestartReq = 0;
        }
        selectedSlot = activeWeaponSlot;
        if (menuInputReady() && (getButtonsPressed() & 0x4000) && !getGameLockFlag() && weaponCount > 1) {
            menuState = 1;
        }
        if (!testPlayerFlag(0x80000)) {
            if (weaponHudFadeLevel > 0x4B) {
                if (elapsed(5)) {
                    weaponHudFadeLevel -= 5;
                }
                radarLoadBlip(0x21);
                setBlipPos(0x21, 0x103, 0xB2);
                drawBlip(dl, 0x21, weaponHudFadeLevel - 0x4B);
                radarLoadBlip(weaponRecords[lastActiveSlot].icon);
                setBlipPos(weaponRecords[lastActiveSlot].icon, 0x103, 0xB2);
                drawBlip(dl, weaponRecords[lastActiveSlot].icon, weaponHudFadeLevel);
            }
            if (weaponRecords[lastActiveSlot].count < 100) {
                sprintf(buf, "%02d", weaponRecords[lastActiveSlot].count);
            } else {
                strcpy(buf, "99");
            }
            if (weaponRecords[lastActiveSlot].count != 0) {
                kind = weaponRecords[lastActiveSlot].kind;
                if (kind != 0x19 && kind != 0x26 && kind != 0x36 && kind != 0x34) {
                    setTextColor(0xD2, 0xD2, 0xD2);
                    drawFillRect(dl, 0x112, 0xCB, 0x121, 0xD3, 1, 1, 1, 0x50);
                    drawText(dl, 0x113, 0xD2, buf, 0);
                }
            }
        }
    }
}

