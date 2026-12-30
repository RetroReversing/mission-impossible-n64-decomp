#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 (*fn)(s32); u16 text; } Entry;
typedef struct { s16 id; s16 pad[2]; } Item;
extern Entry entryMenuItems[];
extern Item entryMenuRowBlips[];
extern u8 menuButtonLatch;
s32 getTitleFont(void);
s32 getDefaultFont(void);
void setCurFont(s32);
void setTextAlpha(u8);
void setTextColorRgba(u8, u8, u8, u8);
void showMenuBlips(void *);
void hideMenuBlips(void *);
s32 loadMenuTextBank(void);
void freeMenuTasks(s32);
void freeMenuTaskHandle(void);
void freeMenuDataBlock(void);
void waitGfxTaskAcks(void);
s32 getFirstPadButtons(void);
u16 getButtonsPressed(void);
s8 getMenuDirection(s32);
void drawEntryMenu(void *, s16, s32, s16, s32);

static inline u8 ready(void) {
    if (menuButtonLatch != 0) {
        if (getFirstPadButtons() & 0xD000) {
            return 0;
        }
        menuButtonLatch = 0;
    }
    return 1;
}

/* Runs a list of text-labelled entries; a confirm press on an entry with no action opens a Yes/No sub-choice. Returns 1 if the sub-choice confirmed, 0 when the menu is backed out of or an action reports done. */ s32 runEntryMenu(void) {
    u8 inSubmenu = 0;
    u16 entryCount;
    s16 stick;
    s16 selIndex;
    s16 subChoice;
    s32 textId;
    u8 (*action)(s32);

    menuButtonLatch = 1;
    for (entryCount = 0; entryMenuItems[entryCount].text != 0; entryCount++) {
    }
    subChoice = 1; setCurFont(getTitleFont());  setCurFont(getDefaultFont());
    setTextAlpha(0xFF);
    setTextColorRgba(0xA, 0xA, 0xA, 1);
    showMenuBlips(entryMenuRowBlips);
    selIndex = 0;
    textId = loadMenuTextBank();
    while (1) {
        if (!inSubmenu) {
            if (ready()) {
                if ((getFirstPadButtons() & 0x1000) || (getFirstPadButtons() & 0x4000)) {
                    waitGfxTaskAcks();
                    hideMenuBlips(entryMenuRowBlips);
                    freeMenuTasks(textId);
                    freeMenuTaskHandle();
                    freeMenuDataBlock();
                    menuButtonLatch = 1;
                    return 0;
                }
                if (getButtonsPressed() & 0x8000) {
                    action = entryMenuItems[selIndex].fn;
                    menuButtonLatch = 1;
                    if (action != NULL) {
                        waitGfxTaskAcks();
                        freeMenuTasks(textId);
                        hideMenuBlips(entryMenuRowBlips);
                        if (action(0)) {
                            freeMenuTaskHandle();
                            freeMenuDataBlock();
                            return 0;
                        }
                        showMenuBlips(entryMenuRowBlips);
                        textId = loadMenuTextBank();
                    } else {
                        inSubmenu = 1;
                    }
                }
            }
            { s16 next; stick = getMenuDirection(0); next = selIndex + stick;
            selIndex = next < 0 ? entryCount - 1 : (next < entryCount ? next : 0); }
        } else {
            { s16 next; stick = getMenuDirection(0); next = subChoice + stick;
            if (next < 0) { subChoice = 1; } else { subChoice = next < 2 ? next : 0; } }
            if (ready()) {
                if ((getFirstPadButtons() & 0x1000) || (getFirstPadButtons() & 0x8000)) {
                    
                    if (subChoice == 0) {
                        waitGfxTaskAcks();
                        hideMenuBlips(entryMenuRowBlips);
                        freeMenuTasks(textId);
                        freeMenuTaskHandle();
                        freeMenuDataBlock();
                        menuButtonLatch = 1;
                        return 1;
                    } 
                    inSubmenu = 0; menuButtonLatch = 1;
                     
                }
                if (getFirstPadButtons() & 0x4000) {
                    subChoice = 1; inSubmenu = 0; menuButtonLatch = 1;
                }
            }
        }
        drawEntryMenu(entryMenuItems, selIndex, inSubmenu, subChoice, textId);
    }
}
