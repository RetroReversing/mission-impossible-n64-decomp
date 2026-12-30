#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { s32 w[8]; } Save;
extern Icon saveScreenIcons[];
extern Icon saveSlotBlipIcons[];
extern void (*saveSlotDoneCallback)(void);
extern u8 menuButtonLatch;
u16 playSoundAt(u16, void *, u16);
void setMusicTrack(u16);
void loadSaveSlots(void);
s32 selectSaveSlot(s16);
s32 saveCurrentSlot(void);
void clearSaveSlot(s16);
Save *getCurrentSlot(void);
u8 resetSaveSlotState(void);
void setCurrentSaveSlot(s16);
u8 isSaveSlotUsed(s16);
void drawSaveSlotScreen(s16, s16, u8, s16, u8, s16);
void drawSaveSlotDetails(s16, s16, u8, s16, u8, s16, Save *);
void applySettingsSlot(void);
s8 getMenuDirection(s32);
void showMenuBlips(Icon *);
void hideMenuBlips(Icon *);
void waitGfxTaskAcks(void);
u16 getFirstPadButtons(void);

static inline u8 released(void) {
    if (menuButtonLatch != 0) {
        if (!(getFirstPadButtons() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Runs the save slot screen: the player picks a slot, then opens its menu to copy, erase, or select it. Returns when a slot is chosen and applied, or when the player backs out with the cancel button. */ void runSaveSlotMenu(void) {
    Save copy;
    s16 src;
    s16 slot;
    s16 item;
    s16 no;
    s32 ask;
    s32 err;
    u8 menu;
    u8 copying;
    u8 accept;
    u8 start;
    s16 dir;

    src = 0;
    setMusicTrack(0);
    while (1) {
    menu = 0;
    item = 0;
    err = 0;
    slot = 0;
    if (!resetSaveSlotState()) {
        if (saveSlotDoneCallback != NULL) {
            saveSlotDoneCallback();
        }
        return;
    }
    showMenuBlips(saveScreenIcons);
    ask = 0;
    showMenuBlips(saveSlotBlipIcons);
    no = 1;
    loadSaveSlots();
    copying = 0;
    setCurrentSaveSlot(0);
    accept = 0;
    while (1) {
        start = 0;
        if (ask != 0) {
            dir = getMenuDirection(0);
            no += dir;
            if (no > 1) {
                no = 0;
            }
            if (no < 0) {
                no = 1;
            }
            if (released() && (getFirstPadButtons() & 0x9000)) {
                accept = 1;
            }
        } else if (!menu) {
            dir = getMenuDirection(1);
            slot += dir;
            if (slot < 0) {
                slot = 3;
            } else if (slot > 3) {
                slot = 0;
            }
            if (copying) {
                if (src == slot) {
                    if (dir != 0) {
                        slot += dir;
                    } else {
                        dir = 1;
                        slot++;
                    }
                    if (slot < 0) {
                        slot = 3;
                    } else if (slot > 3) {
                        slot = 0;
                    }
                }
            }
            if (dir != 0) {
                setCurrentSaveSlot(slot);
            }
            if (released()) {
                if (getFirstPadButtons() & 0x1000) {
                    if (item == 1) {
                        accept = 1;
                    } else {
                        start = 1;
                    }
                } else if (getFirstPadButtons() & 0x8000) {
                    accept = 1;
                }
            }
        } else {
            no = 1;
            dir = getMenuDirection(0);
            item += dir;
            if (item < 0) {
                item = 2;
            } else if (item > 2) {
                item = 0;
            }
            if (released() && (getFirstPadButtons() & 0x9000)) {
                accept = 1;
            }
        }
        if (start || (menu && ask == 0 && accept && item == 0)) {
            if (!isSaveSlotUsed(slot) && selectSaveSlot(slot) != 0) {
                break;
            }
            playSoundAt(7, 0, 0);
            applySettingsSlot();
            waitGfxTaskAcks();
            hideMenuBlips(saveScreenIcons);
            hideMenuBlips(saveSlotBlipIcons);
            menuButtonLatch = 1;
            if (saveSlotDoneCallback != NULL) {
                saveSlotDoneCallback();
            }
            menu = 0;
            item = 0;
            copying = 0;
            ask = 0;
        } else if (accept) {
            if (ask != 0) {
                playSoundAt(7, 0, 0);
                if (no == 1) {
                    item = 0;
                    menu = 0;
                    copying = 0;
                } else {
                    switch (item) {
                    case 1:
                        if (src != slot) {
                            if (!isSaveSlotUsed(slot)) {
                                err = selectSaveSlot(slot);
                            }
                            if (err == 0) {
                                *getCurrentSlot() = copy;
                                err = saveCurrentSlot();
                            }
                        }
                        copying = 0;
                        item = 0;
                        break;
                    case 2:
                        clearSaveSlot(slot);
                        menu = 0;
                        item = 0;
                        break;
                    }
                    if (err != 0) {
                        break;
                    }
                }
                no = 1;
                ask = 0;
            } else if (menu) {
                switch (item) {
                case 1:
                    if (isSaveSlotUsed(slot)) {
                        copying = 1;
                        menu = 0;
                        copy = *getCurrentSlot();
                        src = slot;
                        playSoundAt(7, 0, 0);
                    } else {
                        menu = 0;
                        item = 0;
                        playSoundAt(0x52, 0, 0);
                    }
                    break;
                case 2:
                    if (isSaveSlotUsed(slot)) {
                        ask = 1;
                        playSoundAt(7, 0, 0);
                    } else {
                        menu = 0;
                        item = 0;
                        playSoundAt(0x52, 0, 0);
                    }
                    break;
                }
                if (err != 0) {
                    break;
                }
            } else {
                playSoundAt(7, 0, 0);
                if (item == 1) {
                    ask = 2;
                } else {
                    menu = 1;
                }
            }
            menuButtonLatch = 1;
        } else if (released() && (getFirstPadButtons() & 0x4000)) {
            if (menu || ask != 0 || copying) {
                menu = 0;
                item = 0;
                copying = 0;
                ask = 0;
                menuButtonLatch = 1;
            } else {
                return;
            }
        }
        if (copying) {
            drawSaveSlotDetails(slot, 4, menu, src, ask, no, &copy);
        } else {
            drawSaveSlotScreen(slot, 4, menu, item, ask, no);
        }
        accept = 0;
    }
    }
}

