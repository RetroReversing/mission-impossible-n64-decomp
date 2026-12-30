#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    struct Msg *subs;
} Msg;
typedef struct { s16 id; s16 x; s16 y; } Icon;
extern s16 cheatInputLength;
extern Icon menuHeaderIcons[];
extern Icon *menuItemIcons[];
extern Msg menuItems[];
extern u8 menuButtonLatch;
extern u8 menuPartIndex;
extern u8 menuSelIndex;
void playSoundAt(s32, s32, s32);
void setMusicTrack(u16);
s32 getDefaultFont(void);
void freeMenuDataBlock(void);
s32 getTitleFont(void);
void freeMenuTaskHandle(void);
u8 runMenuPage(u8, u8, s16 *);
void runMenuHeaderStage(Msg *, s16, s16, u8, s8 *);
void runKeyPromptPage(s16);
s16 menuFindNextItem(Msg *);
s8 getMenuDirection(u8);
void showMenuBlips(Icon *);
void hideMenuBlips(Icon *);
void checkCheatInput(void);
void waitGfxTaskAcks(void);
void setCurFont(s32);
u16 getFirstPadButtons(void);
s32 randomNext(void);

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

/* Runs the menu: moves the cursor with the stick, A/B to pick or back out, and draws the submenu when one is open. Returns when the player leaves the menu. */
void runMenuLoop(void) {
    s8 redraw;
    s16 step;
    u8 done;
    u16 count;
    s16 sel;
    s16 part;
    u8 level;
    u16 n;
    s16 i;
    s16 d;
    s16 t;

    count = 0;
    cheatInputLength = 0;
    redraw = 1;
    sel = menuFindNextItem(menuItems);
    if (sel == 5) {
        sel = 4;
    }
    part = (menuItems[sel].flags & 1) ? 0 : menuFindNextItem(menuItems[sel].subs);
    for (;;) {
        level = 0;
        n = 0;
        done = 0;
        while (menuItems[n].key != 0) {
            n++;
        }
        showMenuBlips(menuHeaderIcons);
        for (i = 0; i < 5; i++) {
            showMenuBlips(menuItemIcons[i]);
        }
        playSoundAt(0x51, 0, 0);
        while (!done) {
            randomNext();
            checkCheatInput();
            if (released()) {
                if (getFirstPadButtons() & 0x1000) {
                    if (sel > menuFindNextItem(menuItems)) {
                        playSoundAt(0x52, 0, 0);
                        menuButtonLatch = 1;
                    } else {
                        menuButtonLatch = 1;
                        done = 1;
                    }
                } else if (getFirstPadButtons() & 0x8000) {
                    if (sel > menuFindNextItem(menuItems)) {
                        playSoundAt(0x52, 0, 0);
                        menuButtonLatch = 1;
                    } else if (level) {
                        menuButtonLatch = 1;
                        done = 1;
                    } else {
                        menuButtonLatch = 1;
                        count = 0;
                        while (menuItems[sel].subs[count].key != 0) {
                            count++;
                        }
                        level = 1;
                    }
                } else if (getFirstPadButtons() & 0x4000) {
                    if (level) {
                        level = 0;
                        menuButtonLatch = 1;
                    } else {
                        waitGfxTaskAcks();
                        hideMenuBlips(menuHeaderIcons);
                        menuButtonLatch = 1;
                        for (i = 0; i < 5; i++) {
                            hideMenuBlips(menuItemIcons[i]);
                        }
                        return;
                    }
                }
                if (level == 0) {
                    d = getMenuDirection(1);
                    if (d) {
                        redraw = 1;
                        t = sel + d;
                        if (t < 0) {
                            sel = n - 1;
                        } else {
                            sel = t < n ? t : 0;
                        }
                        if (menuItems[sel].subs != NULL) {
                            part = (menuItems[sel].flags & 1) ? 0 : menuFindNextItem(menuItems[sel].subs);
                        }
                        playSoundAt(0x51, 0, 0);
                    }
                } else {
                    d = getMenuDirection(0);
                    if (d) {
                        do {
                            t = part + d;
                            if (t < 0) {
                                part = count - 1;
                            } else {
                                part = t < count ? t : 0;
                            }
                        } while ((menuItems[sel].subs[part].flags & 0xE0) || menuFindNextItem(menuItems[sel].subs) < part);
                    }
                }
            }
            runMenuHeaderStage(menuItems, sel, part, level, &redraw);
        }
        waitGfxTaskAcks();
        hideMenuBlips(menuHeaderIcons);
        for (i = 0; i < 5; i++) {
            hideMenuBlips(menuItemIcons[i]);
        }
        menuSelIndex = sel;
        menuPartIndex = part;
        freeMenuTaskHandle();
        freeMenuDataBlock();
        step = 0;
        if (runMenuPage(level, 1, &step)) {
            setCurFont(getTitleFont());
            setCurFont(getDefaultFont());
            runKeyPromptPage(sel);
        }
        sel = menuSelIndex;
        part = menuPartIndex;
        setMusicTrack(0);
        setCurFont(getTitleFont());
        setCurFont(getDefaultFont());
    }
}
