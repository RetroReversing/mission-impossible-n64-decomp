#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 (*fn)(s8); u16 f; u16 pad; } Ent8;
u16 getButtonsPressed(void);
u32 getFrameCount(void);
u16 playSoundAt(u16, void *, u16);
s32 saveCurrentSlot(void);
void drawMenuScreen(u16);
u8 runSettingsMenu(void);
u8 updateSlotAspectRatio(void);
u8 syncSlotSettings(void);
u8 syncSlotSoundAndButtons(void);
s8 getMenuDirection(s32);
s32 showMenuBlips(void *);
s32 hideMenuBlips(void *);
s32 waitGfxTaskAcks(void);
u16 getFirstPadButtons(void);
extern s32 mainMenuState;
extern Ent8 mainMenuItems[];
extern u8 menuButtonLatch;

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

static inline u8 changedSettings(void) {
    u8 changed;

    changed = syncSlotSoundAndButtons();
    changed |= updateSlotAspectRatio();
    changed |= syncSlotSettings();
    return changed;
}

/* Main menu loop: the stick moves the selection (with auto-repeat), A runs the highlighted
   item's handler, and B or Start leaves the menu. Returns 1 when the player chose to exit
   the game screen, 0 when they backed out. Applies any settings changes on the way out. */
u8 runMainMenu(void) {
    s16 selected;
    u8 result;
    u16 itemCount;
    u8 repeatLatch;
    u32 nextRepeatFrame;
    s16 stickDir;
    s16 prevDir;
    s32 (*itemFn)(s8);
    u8 changed;

    repeatLatch = 0;
    prevDir = 0;
    itemCount = 0;
    while (mainMenuItems[itemCount].f != 0) {
        itemCount++;
    }
    selected = 0;
    showMenuBlips(&mainMenuState);
    nextRepeatFrame = getFrameCount();
    while (1) {
        stickDir = getMenuDirection(1);
        itemFn = mainMenuItems[selected].fn;
        if ((itemFn != 0 && stickDir != 0) && (!repeatLatch && selected != 4)) {
            playSoundAt(0x53, 0, 0);
            menuButtonLatch = 1;
            itemFn(stickDir);
            nextRepeatFrame = getFrameCount() + 0x14;
        } else if (nextRepeatFrame < getFrameCount()) {
            if ((getButtonsPressed() & 0x400) && prevDir == 0) {
                repeatLatch = 1;
                if (++selected >= itemCount) {
                    selected = 0;
                }
            } else if ((getButtonsPressed() & 0x800) && prevDir == 0) {
                if (--selected < 0) {
                    selected = itemCount - 1;
                }
                repeatLatch = 1;
            } else {
                repeatLatch = 0;
            }
        }
        prevDir = stickDir;
        if (released()) {
            if (getButtonsPressed() & 0x1000) {
                result = 1;
                break;
            }
            if ((getButtonsPressed() & 0x8000) && selected == 4) {
                menuButtonLatch = 1;
                result = runSettingsMenu();
                if (result) {
                    break;
                }
            }
            if ((getButtonsPressed() & 0x8000) && selected != 4) {
                result = 0;
                break;
            }
            if (getButtonsPressed() & 0x4000) {
                result = 0;
                break;
            }
        }
        drawMenuScreen(selected);
    }
    menuButtonLatch = 1;
    waitGfxTaskAcks();
    hideMenuBlips(&mainMenuState);
    changed = syncSlotSoundAndButtons();
    changed |= updateSlotAspectRatio();
    changed |= syncSlotSettings();
    if (changed) {
        saveCurrentSlot();
    }
    return result;
}
