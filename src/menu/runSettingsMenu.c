#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 (*fn)(s8); u16 flags; u16 pad; } SettingsItem;
void func_8000E100(void);
u16 func_8000E2EC(void);
u16 func_8000E310(void);
u8 func_80027828(s16);
void func_800277B4(s16, s16);
u32 getFrameCount(void);
u16 func_8000D014(u16, void *, u16);
void func_8004CA54(s16, u8 *, s16 *, s16 *, s16 *, u8);
s32 func_80052618(void *);
s32 func_800526AC(void *);
s32 func_8006C2F0(void);
void func_8006E480(s32, s8 *, s8 *);
u16 func_8006E530(void);
extern s32 osTvType;
extern s32 D_80089F6C;
extern SettingsItem settingsItems[];
extern u8 menuButtonLatch;

static inline u8 buttonReleased(void) {
    if (menuButtonLatch != 0) {
        if (!(func_8006E530() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Settings menu loop: the stick moves the selection up and down, and left and
 * right change the selected setting through its callback (with key repeat).
 * Returns when B is pressed. */
u8 runSettingsMenu(void) {
    s8 stickX;
    s8 stickY;
    u8 a;
    s16 b;
    s16 c;
    s16 d;
    s16 sel;
    s16 dx;
    s16 dy;
    u8 held;
    s8 dirs;
    u16 count;
    u32 time;
    s32 (*fn)(s8);
    u8 result;

    count = 0;
    d = -1;
    c = -1;
    b = -1;
    while (settingsItems[count].flags != 0) {
        count++;
    }
    sel = 0;
    a = 0;
    func_80052618(&D_80089F6C);
    dirs = 0;
    time = getFrameCount();
    held = 0;
    func_800277B4(2, 50);
    while (1) {
        func_8006E480(0, &stickX, &stickY);
        dx = 0;
        func_8000E100();
        dy = 0;
        if (held) {
            if (func_80027828(1)) {
                held = 0;
                time = getFrameCount() + (osTvType != 0 ? 6 : 5) * 4;
            }
        }
        if (!held) {
            if (stickY > -15 && stickY < 15 && stickX > -15 && stickX < 15) {
                dirs = 0;
            } else if (stickY > 30) {
                if (dirs == 0) {
                    dirs = 1;
                    time = getFrameCount() + (osTvType != 0 ? 6 : 5) * 4;
                    dy = 1;
                }
            } else if (stickY < -30) {
                if (dirs == 0) {
                    dirs = 2;
                    time = getFrameCount() + (osTvType != 0 ? 6 : 5) * 4;
                    dy = -1;
                }
            } else if (stickX > 30) {
                if (!(dirs & 8)) {
                    dirs = 8;
                    time = getFrameCount() + (osTvType != 0 ? 6 : 5) * 4;
                    dx = 1;
                }
            } else if (stickX < -30) {
                if (!(dirs & 4)) {
                    dirs = 4;
                    time = getFrameCount() + (osTvType != 0 ? 6 : 5) * 4;
                    dx = -1;
                }
            }
            if (time < getFrameCount()) {
                dirs = 0;
            }
        }
        fn = settingsItems[sel].fn;
        if (fn != 0 && dx != 0 && dy == 0) {
            func_8000D014(0x53, 0, 0);
            fn(dx);
            if (sel == 0 && func_8000E310()) {
                held = 1;
                func_800277B4(1, 50);
            }
        } else if (dy == -1) {
            if (++sel >= count) {
                sel = 0;
            }
        } else if (dy == 1) {
            if (--sel < 0) {
                sel = count - 1;
            }
        }
        if (buttonReleased()) {
            if (held) {
                if (func_8000E2EC() & 0xC000) {
                    held = 0;
                } else if (func_8000E2EC() & 0x1000) {
                    menuButtonLatch = 1;
                    held = 0;
                }
            } else if (func_8000E2EC() & 0x1000) {
                menuButtonLatch = 1;
                result = 0;
                break;
            }
        }
        func_8004CA54(sel, &a, &b, &c, &d, held);
    }
    if (func_8000E310()) {
        func_800277B4(1, 50);
        func_8000E100();
        while (!func_80027828(1)) {
            if (buttonReleased() && (func_8000E2EC() & 0x1000)) {
                break;
            }
            func_8004CA54(sel, &a, &b, &c, &d, 1);
            func_8000E100();
        }
    }
    menuButtonLatch = 1;
    func_8006C2F0();
    func_800526AC(&D_80089F6C);
    return result;
}

