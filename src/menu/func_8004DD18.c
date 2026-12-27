#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 (*fn)(s8); u16 f; u16 pad; } Ent8;
u16 func_8000E2E0(void);
u32 getFrameCount(void);
u16 func_8000D014(u16, void *, u16);
s32 func_800462B8(void);
void drawMenuScreen(u16);
u8 runSettingsMenu(void);
u8 func_8004FB54(void);
u8 func_8004FB9C(void);
u8 func_8004FC24(void);
s8 func_800508B8(s32);
s32 func_80052618(void *);
s32 func_800526AC(void *);
s32 func_8006C2F0(void);
u16 func_8006E530(void);
extern s32 mainMenuState;
extern Ent8 mainMenuItems[];
extern u8 menuButtonLatch;

static inline u8 released(void) {
    if (menuButtonLatch != 0) {
        if (!(func_8006E530() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

static inline u8 changedSettings(void) {
    u8 changed;

    changed = func_8004FC24();
    changed |= func_8004FB54();
    changed |= func_8004FB9C();
    return changed;
}

/* Main menu loop: the stick moves the selection (with auto-repeat), A runs the highlighted
   item's handler, and B or Start leaves the menu. Returns 1 when the player chose to exit
   the game screen, 0 when they backed out. Applies any settings changes on the way out. */
u8 func_8004DD18(void) {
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
    func_80052618(&mainMenuState);
    nextRepeatFrame = getFrameCount();
    while (1) {
        stickDir = func_800508B8(1);
        itemFn = mainMenuItems[selected].fn;
        if ((itemFn != 0 && stickDir != 0) && (!repeatLatch && selected != 4)) {
            func_8000D014(0x53, 0, 0);
            menuButtonLatch = 1;
            itemFn(stickDir);
            nextRepeatFrame = getFrameCount() + 0x14;
        } else if (nextRepeatFrame < getFrameCount()) {
            if ((func_8000E2E0() & 0x400) && prevDir == 0) {
                repeatLatch = 1;
                if (++selected >= itemCount) {
                    selected = 0;
                }
            } else if ((func_8000E2E0() & 0x800) && prevDir == 0) {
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
            if (func_8000E2E0() & 0x1000) {
                result = 1;
                break;
            }
            if ((func_8000E2E0() & 0x8000) && selected == 4) {
                menuButtonLatch = 1;
                result = runSettingsMenu();
                if (result) {
                    break;
                }
            }
            if ((func_8000E2E0() & 0x8000) && selected != 4) {
                result = 0;
                break;
            }
            if (func_8000E2E0() & 0x4000) {
                result = 0;
                break;
            }
        }
        drawMenuScreen(selected);
    }
    menuButtonLatch = 1;
    func_8006C2F0();
    func_800526AC(&mainMenuState);
    changed = func_8004FC24();
    changed |= func_8004FB54();
    changed |= func_8004FB9C();
    if (changed) {
        func_800462B8();
    }
    return result;
}
