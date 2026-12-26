#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 (*fn)(s8); u16 f; u16 pad; } Ent8;
void func_8000E100(void);
u16 func_8000E2EC(void);
u16 func_8000E310(void);
u8 func_80027828(s16);
void func_800277B4(s16, s16);
u32 func_8006C364(void);
u16 func_8000D014(u16, void *, u16);
void func_8004CA54(s16, u8 *, s16 *, s16 *, s16 *, u8);
s32 func_80052618(void *);
s32 func_800526AC(void *);
s32 func_8006C2F0(void);
void func_8006E480(s32, s8 *, s8 *);
u16 func_8006E530(void);
extern s32 D_80000300;
extern s32 D_80089F6C;
extern Ent8 D_8008A0E0[];
extern u8 D_8008AC2A;

static inline u8 released(void) {
    if (D_8008AC2A != 0) {
        if (!(func_8006E530() & 0xD000)) {
            D_8008AC2A = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

u8 func_8004D840(void) {
    s8 x;
    s8 y;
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
    u8 ret;

    count = 0;
    d = -1;
    c = -1;
    b = -1;
    while (D_8008A0E0[count].f != 0) {
        count++;
    }
    sel = 0;
    a = 0;
    func_80052618(&D_80089F6C);
    dirs = 0;
    time = func_8006C364();
    held = 0;
    func_800277B4(2, 50);
    while (1) {
        func_8006E480(0, &x, &y);
        dx = 0;
        func_8000E100();
        dy = 0;
        if (held) {
            if (func_80027828(1)) {
                held = 0;
                time = func_8006C364() + (D_80000300 != 0 ? 6 : 5) * 4;
            }
        }
        if (!held) {
            if (y > -15 && y < 15 && x > -15 && x < 15) {
                dirs = 0;
            } else if (y > 30) {
                if (dirs == 0) {
                    dirs = 1;
                    time = func_8006C364() + (D_80000300 != 0 ? 6 : 5) * 4;
                    dy = 1;
                }
            } else if (y < -30) {
                if (dirs == 0) {
                    dirs = 2;
                    time = func_8006C364() + (D_80000300 != 0 ? 6 : 5) * 4;
                    dy = -1;
                }
            } else if (x > 30) {
                if (!(dirs & 8)) {
                    dirs = 8;
                    time = func_8006C364() + (D_80000300 != 0 ? 6 : 5) * 4;
                    dx = 1;
                }
            } else if (x < -30) {
                if (!(dirs & 4)) {
                    dirs = 4;
                    time = func_8006C364() + (D_80000300 != 0 ? 6 : 5) * 4;
                    dx = -1;
                }
            }
            if (time < func_8006C364()) {
                dirs = 0;
            }
        }
        fn = D_8008A0E0[sel].fn;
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
        if (released()) {
            if (held) {
                if (func_8000E2EC() & 0xC000) {
                    held = 0;
                } else if (func_8000E2EC() & 0x1000) {
                    D_8008AC2A = 1;
                    held = 0;
                }
            } else if (func_8000E2EC() & 0x1000) {
                D_8008AC2A = 1;
                ret = 0;
                break;
            }
        }
        func_8004CA54(sel, &a, &b, &c, &d, held);
    }
    if (func_8000E310()) {
        func_800277B4(1, 50);
        func_8000E100();
        while (!func_80027828(1)) {
            if (released() && (func_8000E2EC() & 0x1000)) {
                break;
            }
            func_8004CA54(sel, &a, &b, &c, &d, 1);
            func_8000E100();
        }
    }
    D_8008AC2A = 1;
    func_8006C2F0();
    func_800526AC(&D_80089F6C);
    return ret;
}

