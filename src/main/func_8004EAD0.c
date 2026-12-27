#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { s32 w[8]; } Save;
extern Icon D_80089CFC[];
extern Icon D_80089D2C[];
extern void (*D_8008A030)(void);
extern u8 menuButtonLatch;
u16 func_8000D014(u16, void *, u16);
void func_8000D5B0(u16);
void func_80046184(void);
s32 func_80046224(s16);
s32 func_800462B8(void);
void clearSaveSlot(s16);
Save *func_8004634C(void);
u8 func_80046368(void);
void func_80046398(s16);
u8 func_800463AC(s16);
void func_80049E30(s16, s16, u8, s16, u8, s16);
void func_8004A740(s16, s16, u8, s16, u8, s16, Save *);
void func_8004F794(void);
s8 func_800508B8(s32);
void func_80052618(Icon *);
void func_800526AC(Icon *);
void func_8006C2F0(void);
u16 func_8006E530(void);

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

void func_8004EAD0(void) {
    Save copy;
    s16 src;
    s16 slot;
    s16 item;
    s16 no;
    s32 ask;
    s32 err;
    u8 menu;
    u8 copying;
    u8 accept;
    u8 start;
    s16 dir;

    src = 0;
    func_8000D5B0(0);
    while (1) {
    menu = 0;
    item = 0;
    err = 0;
    slot = 0;
    if (!func_80046368()) {
        if (D_8008A030 != NULL) {
            D_8008A030();
        }
        return;
    }
    func_80052618(D_80089CFC);
    ask = 0;
    func_80052618(D_80089D2C);
    no = 1;
    func_80046184();
    copying = 0;
    func_80046398(0);
    accept = 0;
    while (1) {
        start = 0;
        if (ask != 0) {
            dir = func_800508B8(0);
            no += dir;
            if (no > 1) {
                no = 0;
            }
            if (no < 0) {
                no = 1;
            }
            if (released() && (func_8006E530() & 0x9000)) {
                accept = 1;
            }
        } else if (!menu) {
            dir = func_800508B8(1);
            slot += dir;
            if (slot < 0) {
                slot = 3;
            } else if (slot > 3) {
                slot = 0;
            }
            if (copying) {
                if (src == slot) {
                    if (dir != 0) {
                        slot += dir;
                    } else {
                        dir = 1;
                        slot++;
                    }
                    if (slot < 0) {
                        slot = 3;
                    } else if (slot > 3) {
                        slot = 0;
                    }
                }
            }
            if (dir != 0) {
                func_80046398(slot);
            }
            if (released()) {
                if (func_8006E530() & 0x1000) {
                    if (item == 1) {
                        accept = 1;
                    } else {
                        start = 1;
                    }
                } else if (func_8006E530() & 0x8000) {
                    accept = 1;
                }
            }
        } else {
            no = 1;
            dir = func_800508B8(0);
            item += dir;
            if (item < 0) {
                item = 2;
            } else if (item > 2) {
                item = 0;
            }
            if (released() && (func_8006E530() & 0x9000)) {
                accept = 1;
            }
        }
        if (start || (menu && ask == 0 && accept && item == 0)) {
            if (!func_800463AC(slot) && func_80046224(slot) != 0) {
                break;
            }
            func_8000D014(7, 0, 0);
            func_8004F794();
            func_8006C2F0();
            func_800526AC(D_80089CFC);
            func_800526AC(D_80089D2C);
            menuButtonLatch = 1;
            if (D_8008A030 != NULL) {
                D_8008A030();
            }
            menu = 0;
            item = 0;
            copying = 0;
            ask = 0;
        } else if (accept) {
            if (ask != 0) {
                func_8000D014(7, 0, 0);
                if (no == 1) {
                    item = 0;
                    menu = 0;
                    copying = 0;
                } else {
                    switch (item) {
                    case 1:
                        if (src != slot) {
                            if (!func_800463AC(slot)) {
                                err = func_80046224(slot);
                            }
                            if (err == 0) {
                                *func_8004634C() = copy;
                                err = func_800462B8();
                            }
                        }
                        copying = 0;
                        item = 0;
                        break;
                    case 2:
                        clearSaveSlot(slot);
                        menu = 0;
                        item = 0;
                        break;
                    }
                    if (err != 0) {
                        break;
                    }
                }
                no = 1;
                ask = 0;
            } else if (menu) {
                switch (item) {
                case 1:
                    if (func_800463AC(slot)) {
                        copying = 1;
                        menu = 0;
                        copy = *func_8004634C();
                        src = slot;
                        func_8000D014(7, 0, 0);
                    } else {
                        menu = 0;
                        item = 0;
                        func_8000D014(0x52, 0, 0);
                    }
                    break;
                case 2:
                    if (func_800463AC(slot)) {
                        ask = 1;
                        func_8000D014(7, 0, 0);
                    } else {
                        menu = 0;
                        item = 0;
                        func_8000D014(0x52, 0, 0);
                    }
                    break;
                }
                if (err != 0) {
                    break;
                }
            } else {
                func_8000D014(7, 0, 0);
                if (item == 1) {
                    ask = 2;
                } else {
                    menu = 1;
                }
            }
            menuButtonLatch = 1;
        } else if (released() && (func_8006E530() & 0x4000)) {
            if (menu || ask != 0 || copying) {
                menu = 0;
                item = 0;
                copying = 0;
                ask = 0;
                menuButtonLatch = 1;
            } else {
                return;
            }
        }
        if (copying) {
            func_8004A740(slot, 4, menu, src, ask, no, &copy);
        } else {
            func_80049E30(slot, 4, menu, item, ask, no);
        }
        accept = 0;
    }
    }
}

