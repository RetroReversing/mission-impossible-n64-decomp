#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    union {
        struct Msg *subs;
        u8 b[4];
    } u;
} Msg;
extern Msg menuItemStagePairs[];
extern Msg menuCloseStage;
extern Msg menuItems[];
extern s16 scriptLatchValue;
extern u8 menuButtonLatch;
extern u8 menuPartIndex;
extern u8 menuSelIndex;
void resetMenuCursor(void);
u16 getMenuCursor(void);
void setMenuCursor(s16);
s8 runMenuChoice(s32);
void setMenuActive(u8);
void setMenuPageFlag(s8);
s8 runStage(Msg *, u8, s32);
u8 runMenuSequence(void);
s8 selectMenuSubItem(s16);
u8 saveMenuCursor(void);
void runMenuBlipSelect(void);
void runScrollingText(void);
void runMenuTitleScreen(s16, s16);

/* Runs the sub-items of the current menu entry in turn, dispatching each one to
 * its handler, until the player leaves the page. */
u8 runMenuPage(s32 unused, u8 inputMode, s16 *stepCount) {
    s16 sub = menuPartIndex;
    u8 item = menuSelIndex;
    u8 sfxPlayed = 0;
    s16 result;
    s32 pairIdx;

    setMenuPageFlag(1);
    if (menuItems[item].unk4 != 0 && sub == 0) {
        runStage(&menuItems[item], 1, 0);
        setMenuPageFlag(1);
    }
    if (!runMenuSequence()) {
        return 0;
    }
    resetMenuCursor();
loop:
    if (menuItems[item].u.subs[sub].unk4 != 0 && menuItems[item].u.subs[sub].unk8 != 0) {
        if (menuItems[item].u.subs[sub].flags & 0x80) {
            runStage(&menuItems[item].u.subs[sub], inputMode, 0);
            selectMenuSubItem(sub);
        } else {
            setMenuActive(menuItems[item].u.subs[sub].u.b[3]);
            if (menuItems[item].u.subs[sub].flags & 0x60) {
                result = runStage(&menuItems[item].u.subs[sub], inputMode, 1);
            } else {
                if (sfxPlayed) {
                    runMenuChoice(2);
                }
                sfxPlayed = 1;
                result = runStage(&menuItems[item].u.subs[sub], inputMode, 3);
            }
            if (result == 0) {
                runMenuTitleScreen(0, item);
                menuButtonLatch = 1;
                setMenuPageFlag(1);
                return 0;
            }
            if (result == 1) {
                if (getMenuCursor()) {
                    switch (scriptLatchValue) { case 0: pairIdx = item*2; break; case 1: pairIdx = item*2+1; break; case -1: default: pairIdx = -1; break; }
                    if (pairIdx != -1 && menuItemStagePairs[pairIdx].unk4 != 0 && menuItemStagePairs[pairIdx].unk8 != 0) {
                        runStage(&menuItemStagePairs[pairIdx], 1, 0);
                    }
                    runMenuTitleScreen(1, item);
                } else {
                    pairIdx = item * 2 + 1;
                    if (scriptLatchValue == 2 && menuItemStagePairs[pairIdx].unk4 != 0 && menuItemStagePairs[pairIdx].unk8 != 0) {
                        runStage(&menuItemStagePairs[pairIdx], 1, 0);
                    }
                    runMenuBlipSelect();
                }
                menuButtonLatch = 1;
                setMenuPageFlag(1);
                return 0;
            }
            if (result == 2) {
                result = selectMenuSubItem(sub);
                saveMenuCursor();
                if (result & 8) {
                    sub++;
                    (*stepCount)++;
                    setMenuPageFlag(0);
                    runStage(&menuItems[item].u.subs[sub], inputMode, 0);
                }
                if (result & 4) {
                    menuButtonLatch = 1;
                    setMenuPageFlag(1);
                    runScrollingText();
                    menuButtonLatch = 1;
                    runStage(&menuCloseStage, 1, 1);
                    menuButtonLatch = 1;
                    setMenuPageFlag(1);
                    return 0;
                }
                if (result & 2) {
                    runMenuTitleScreen(2, item);
                    setMenuPageFlag(1);
                    menuSelIndex = item + 1;
                    menuPartIndex = 0;
                    menuButtonLatch = 1;
                    return *stepCount == sub;
                }
            }
            setMenuCursor(getMenuCursor());
        }
        (*stepCount)++;
        sub++;
        if (!(menuItems[item].u.subs[sub].flags & 0xE0)) {
            menuPartIndex = sub;
        }
        setMenuPageFlag(0);
        goto loop;
    }
    menuButtonLatch = 1;
    return 0;
}

