#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { void (*fn)(void); u16 id; u16 pad; } MenuItem;
extern MenuItem menuItemTable[];
extern u8 menuButtonLatch;
extern s16 menuBlips[];
void clearTimedEvents(void);
void setTextAlpha(s32);
void setTextColorRgba(s32, s32, s32, s32);
void showMenuBlips(void *);
void hideMenuBlips(void *);
u8 getMenuMode(void);
void setMenuMode(s8);
s8 getMenuDirection(u8);
u16 getFirstPadButtons(void);
u16 getButtonsPressed(void);
void waitGfxTaskAcks(void);
void playSoundAt(s32, s32, s32);
void refreshMenuUnlocks(void);
void drawTwoChoiceMenu(u16);

static inline u8 menuInputReleased(void) {
    if (menuButtonLatch) {
        if (getFirstPadButtons() & 0xD000) {
            return 0;
        }
        menuButtonLatch = 0;
    }
    return 1;
}

/* Runs a menu of menuItemTable entries (ended by an id of 0). The stick moves the cursor, A or
 * Start runs the selected item's handler, and B backs out. */
void runItemMenu(void) {
    u16 itemCount;
    s16 cursor;
    void (*itemFn)(void);

    clearTimedEvents();
    setTextAlpha(0xFF);
    setTextColorRgba(0xA, 0xA, 0xA, 1);
    showMenuBlips(menuBlips);
    itemCount = 0;
    while (menuItemTable[itemCount].id) {
        itemCount++;
    }
    cursor = getMenuMode();
    for (;;) {
        cursor += getMenuDirection(0);
        if (cursor < 0) { cursor = itemCount - 1; } else if (cursor >= itemCount) { cursor = 0; }
        if (menuInputReleased()) {
            if (getButtonsPressed() & 0x9000) {
                setMenuMode(cursor);
                playSoundAt(7, 0, 0);
                waitGfxTaskAcks();
                itemFn = menuItemTable[cursor].fn;
                hideMenuBlips(menuBlips);
                refreshMenuUnlocks();
                menuButtonLatch = 1;
                if (itemFn) {
                    itemFn();
                }
            } else if (getButtonsPressed() & 0x4000) {
                waitGfxTaskAcks();
                hideMenuBlips(menuBlips);
                menuButtonLatch = 1;
                return;
            }
        }
        drawTwoChoiceMenu(cursor);
    }
}
