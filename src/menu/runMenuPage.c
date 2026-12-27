#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
extern Msg D_8008A4E8[];
extern Msg D_8008A894;
extern Msg menuItems[];
extern s16 D_8008AC28;
extern u8 menuButtonLatch;
extern u8 lastMenuPart;
extern u8 lastMenuSel;
void func_80027324(void);
u16 func_80027394(void);
void func_800273AC(s16);
s8 func_8003B1A8(s32);
void func_80046910(u8);
void func_80046A34(s8);
s8 func_80047CF8(Msg *, u8, s32);
u8 func_80049870(void);
s8 func_8004F214(s16);
u8 func_8004F908(void);
void func_80050E74(void);
void func_8005200C(void);
void runMenuTitleScreen(s16, s16);

/* Runs the sub-items of the current menu entry in turn, dispatching each one to
 * its handler, until the player leaves the page. */
u8 runMenuPage(s32 unused, u8 inputMode, s16 *stepCount) {
    s16 sub = lastMenuPart;
    u8 item = lastMenuSel;
    u8 sfxPlayed = 0;
    s16 result;
    s32 pairIdx;

    func_80046A34(1);
    if (menuItems[item].unk4 != 0 && sub == 0) {
        func_80047CF8(&menuItems[item], 1, 0);
        func_80046A34(1);
    }
    if (!func_80049870()) {
        return 0;
    }
    func_80027324();
loop:
    if (menuItems[item].u.subs[sub].unk4 != 0 && menuItems[item].u.subs[sub].unk8 != 0) {
        if (menuItems[item].u.subs[sub].flags & 0x80) {
            func_80047CF8(&menuItems[item].u.subs[sub], inputMode, 0);
            func_8004F214(sub);
        } else {
            func_80046910(menuItems[item].u.subs[sub].u.b[3]);
            if (menuItems[item].u.subs[sub].flags & 0x60) {
                result = func_80047CF8(&menuItems[item].u.subs[sub], inputMode, 1);
            } else {
                if (sfxPlayed) {
                    func_8003B1A8(2);
                }
                sfxPlayed = 1;
                result = func_80047CF8(&menuItems[item].u.subs[sub], inputMode, 3);
            }
            if (result == 0) {
                runMenuTitleScreen(0, item);
                menuButtonLatch = 1;
                func_80046A34(1);
                return 0;
            }
            if (result == 1) {
                if (func_80027394()) {
                    switch (D_8008AC28) { case 0: pairIdx = item*2; break; case 1: pairIdx = item*2+1; break; case -1: default: pairIdx = -1; break; }
                    if (pairIdx != -1 && D_8008A4E8[pairIdx].unk4 != 0 && D_8008A4E8[pairIdx].unk8 != 0) {
                        func_80047CF8(&D_8008A4E8[pairIdx], 1, 0);
                    }
                    runMenuTitleScreen(1, item);
                } else {
                    pairIdx = item * 2 + 1;
                    if (D_8008AC28 == 2 && D_8008A4E8[pairIdx].unk4 != 0 && D_8008A4E8[pairIdx].unk8 != 0) {
                        func_80047CF8(&D_8008A4E8[pairIdx], 1, 0);
                    }
                    func_80050E74();
                }
                menuButtonLatch = 1;
                func_80046A34(1);
                return 0;
            }
            if (result == 2) {
                result = func_8004F214(sub);
                func_8004F908();
                if (result & 8) {
                    sub++;
                    (*stepCount)++;
                    func_80046A34(0);
                    func_80047CF8(&menuItems[item].u.subs[sub], inputMode, 0);
                }
                if (result & 4) {
                    menuButtonLatch = 1;
                    func_80046A34(1);
                    func_8005200C();
                    menuButtonLatch = 1;
                    func_80047CF8(&D_8008A894, 1, 1);
                    menuButtonLatch = 1;
                    func_80046A34(1);
                    return 0;
                }
                if (result & 2) {
                    runMenuTitleScreen(2, item);
                    func_80046A34(1);
                    lastMenuSel = item + 1;
                    lastMenuPart = 0;
                    menuButtonLatch = 1;
                    return *stepCount == sub;
                }
            }
            func_800273AC(func_80027394());
        }
        (*stepCount)++;
        sub++;
        if (!(menuItems[item].u.subs[sub].flags & 0xE0)) {
            lastMenuPart = sub;
        }
        func_80046A34(0);
        goto loop;
    }
    menuButtonLatch = 1;
    return 0;
}

