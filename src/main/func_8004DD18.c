#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 (*fn)(s8); u16 f; u16 pad; } Ent8;
u16 func_8000E2E0(void);
u32 func_8006C364(void);
u16 func_8000D014(u16, void *, u16);
s32 func_800462B8(void);
void func_8004C644(u16);
u8 func_8004D840(void);
u8 func_8004FB54(void);
u8 func_8004FB9C(void);
u8 func_8004FC24(void);
s8 func_800508B8(s32);
s32 func_80052618(void *);
s32 func_800526AC(void *);
s32 func_8006C2F0(void);
u16 func_8006E530(void);
extern s32 D_80089C74;
extern Ent8 D_8008A0B0[];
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

static inline u8 changedSettings(void) {
    u8 changed;

    changed = func_8004FC24();
    changed |= func_8004FB54();
    changed |= func_8004FB9C();
    return changed;
}

u8 func_8004DD18(void) {
    s16 sel;
    u8 ret;
    u16 count;
    u8 held;
    u32 time;
    s16 dir;
    s16 prev;
    s32 (*fn)(s8);
    u8 changed;

    held = 0;
    prev = 0;
    count = 0;
    while (D_8008A0B0[count].f != 0) {
        count++;
    }
    sel = 0;
    func_80052618(&D_80089C74);
    time = func_8006C364();
    while (1) {
        dir = func_800508B8(1);
        fn = D_8008A0B0[sel].fn;
        if ((fn != 0 && dir != 0) && (!held && sel != 4)) {
            func_8000D014(0x53, 0, 0);
            D_8008AC2A = 1;
            fn(dir);
            time = func_8006C364() + 0x14;
        } else if (time < func_8006C364()) {
            if ((func_8000E2E0() & 0x400) && prev == 0) {
                held = 1;
                if (++sel >= count) {
                    sel = 0;
                }
            } else if ((func_8000E2E0() & 0x800) && prev == 0) {
                if (--sel < 0) {
                    sel = count - 1;
                }
                held = 1;
            } else {
                held = 0;
            }
        }
        prev = dir;
        if (released()) {
            if (func_8000E2E0() & 0x1000) {
                ret = 1;
                break;
            }
            if ((func_8000E2E0() & 0x8000) && sel == 4) {
                D_8008AC2A = 1;
                ret = func_8004D840();
                if (ret) {
                    break;
                }
            }
            if ((func_8000E2E0() & 0x8000) && sel != 4) {
                ret = 0;
                break;
            }
            if (func_8000E2E0() & 0x4000) {
                ret = 0;
                break;
            }
        }
        func_8004C644(sel);
    }
    D_8008AC2A = 1;
    func_8006C2F0();
    func_800526AC(&D_80089C74);
    changed = func_8004FC24();
    changed |= func_8004FB54();
    changed |= func_8004FB9C();
    if (changed) {
        func_800462B8();
    }
    return ret;
}

