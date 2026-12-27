#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
extern s16 menuResult;
extern Icon menuHeaderIcon[];
extern Icon *menuItemIcons[];
extern Msg menuItems[];
extern u8 menuButtonLatch;
extern u8 lastMenuPart;
extern u8 lastMenuSel;
void func_8000D014(s32, s32, s32);
void func_8000D5B0(u16);
s32 func_80035DCC(void);
void func_80035E04(void);
s32 func_80035E34(void);
void func_80035E6C(void);
u8 runMenuPage(u8, u8, s16 *);
void func_8004B844(Msg *, s16, s16, u8, s8 *);
void runKeyPromptPage(s16);
s16 func_8004F17C(Msg *);
s8 func_800508B8(u8);
void func_80052618(Icon *);
void func_800526AC(Icon *);
void checkCheatInput(void);
void func_8006C2F0(void);
void func_8006E35C(s32);
u16 func_8006E530(void);
s32 func_80082E90(void);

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
    menuResult = 0;
    redraw = 1;
    sel = func_8004F17C(menuItems);
    if (sel == 5) {
        sel = 4;
    }
    part = (menuItems[sel].flags & 1) ? 0 : func_8004F17C(menuItems[sel].subs);
    for (;;) {
        level = 0;
        n = 0;
        done = 0;
        while (menuItems[n].key != 0) {
            n++;
        }
        func_80052618(menuHeaderIcon);
        for (i = 0; i < 5; i++) {
            func_80052618(menuItemIcons[i]);
        }
        func_8000D014(0x51, 0, 0);
        while (!done) {
            func_80082E90();
            checkCheatInput();
            if (released()) {
                if (func_8006E530() & 0x1000) {
                    if (sel > func_8004F17C(menuItems)) {
                        func_8000D014(0x52, 0, 0);
                        menuButtonLatch = 1;
                    } else {
                        menuButtonLatch = 1;
                        done = 1;
                    }
                } else if (func_8006E530() & 0x8000) {
                    if (sel > func_8004F17C(menuItems)) {
                        func_8000D014(0x52, 0, 0);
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
                } else if (func_8006E530() & 0x4000) {
                    if (level) {
                        level = 0;
                        menuButtonLatch = 1;
                    } else {
                        func_8006C2F0();
                        func_800526AC(menuHeaderIcon);
                        menuButtonLatch = 1;
                        for (i = 0; i < 5; i++) {
                            func_800526AC(menuItemIcons[i]);
                        }
                        return;
                    }
                }
                if (level == 0) {
                    d = func_800508B8(1);
                    if (d) {
                        redraw = 1;
                        t = sel + d;
                        if (t < 0) {
                            sel = n - 1;
                        } else {
                            sel = t < n ? t : 0;
                        }
                        if (menuItems[sel].subs != NULL) {
                            part = (menuItems[sel].flags & 1) ? 0 : func_8004F17C(menuItems[sel].subs);
                        }
                        func_8000D014(0x51, 0, 0);
                    }
                } else {
                    d = func_800508B8(0);
                    if (d) {
                        do {
                            t = part + d;
                            if (t < 0) {
                                part = count - 1;
                            } else {
                                part = t < count ? t : 0;
                            }
                        } while ((menuItems[sel].subs[part].flags & 0xE0) || func_8004F17C(menuItems[sel].subs) < part);
                    }
                }
            }
            func_8004B844(menuItems, sel, part, level, &redraw);
        }
        func_8006C2F0();
        func_800526AC(menuHeaderIcon);
        for (i = 0; i < 5; i++) {
            func_800526AC(menuItemIcons[i]);
        }
        lastMenuSel = sel;
        lastMenuPart = part;
        func_80035E6C();
        func_80035E04();
        step = 0;
        if (runMenuPage(level, 1, &step)) {
            func_8006E35C(func_80035E34());
            func_8006E35C(func_80035DCC());
            runKeyPromptPage(sel);
        }
        sel = lastMenuSel;
        part = lastMenuPart;
        func_8000D5B0(0);
        func_8006E35C(func_80035E34());
        func_8006E35C(func_80035DCC());
    }
}
