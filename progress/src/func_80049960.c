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

u8 func_80049960(s32 arg0, u8 arg1, s16 *arg2) {
    s16 i = lastMenuPart;
    u8 n = lastMenuSel;
    u8 called = 0;
    s16 r;
    s32 k;

    func_80046A34(1);
    if (menuItems[n].unk4 != 0 && i == 0) {
        func_80047CF8(&menuItems[n], 1, 0);
        func_80046A34(1);
    }
    if (!func_80049870()) {
        return 0;
    }
    func_80027324();
loop:
    if (menuItems[n].u.subs[i].unk4 != 0 && menuItems[n].u.subs[i].unk8 != 0) {
        if (menuItems[n].u.subs[i].flags & 0x80) {
            func_80047CF8(&menuItems[n].u.subs[i], arg1, 0);
            func_8004F214(i);
        } else {
            func_80046910(menuItems[n].u.subs[i].u.b[3]);
            if (menuItems[n].u.subs[i].flags & 0x60) {
                r = func_80047CF8(&menuItems[n].u.subs[i], arg1, 1);
            } else {
                if (called) {
                    func_8003B1A8(2);
                }
                called = 1;
                r = func_80047CF8(&menuItems[n].u.subs[i], arg1, 3);
            }
            if (r == 0) {
                runMenuTitleScreen(0, n);
                menuButtonLatch = 1;
                func_80046A34(1);
                return 0;
            }
            if (r == 1) {
                if (func_80027394()) {
                    switch (D_8008AC28) { case 0: k = n*2; break; case 1: k = n*2+1; break; case -1: default: k = -1; break; }
                    if (k != -1 && D_8008A4E8[k].unk4 != 0 && D_8008A4E8[k].unk8 != 0) {
                        func_80047CF8(&D_8008A4E8[k], 1, 0);
                    }
                    runMenuTitleScreen(1, n);
                } else {
                    k = n * 2 + 1;
                    if (D_8008AC28 == 2 && D_8008A4E8[k].unk4 != 0 && D_8008A4E8[k].unk8 != 0) {
                        func_80047CF8(&D_8008A4E8[k], 1, 0);
                    }
                    func_80050E74();
                }
                menuButtonLatch = 1;
                func_80046A34(1);
                return 0;
            }
            if (r == 2) {
                r = func_8004F214(i);
                func_8004F908();
                if (r & 8) {
                    i++;
                    (*arg2)++;
                    func_80046A34(0);
                    func_80047CF8(&menuItems[n].u.subs[i], arg1, 0);
                }
                if (r & 4) {
                    menuButtonLatch = 1;
                    func_80046A34(1);
                    func_8005200C();
                    menuButtonLatch = 1;
                    func_80047CF8(&D_8008A894, 1, 1);
                    menuButtonLatch = 1;
                    func_80046A34(1);
                    return 0;
                }
                if (r & 2) {
                    runMenuTitleScreen(2, n);
                    func_80046A34(1);
                    lastMenuSel = n + 1;
                    lastMenuPart = 0;
                    menuButtonLatch = 1;
                    return *arg2 == i;
                }
            }
            func_800273AC(func_80027394());
        }
        (*arg2)++;
        i++;
        if (!(menuItems[n].u.subs[i].flags & 0xE0)) {
            lastMenuPart = i;
        }
        func_80046A34(0);
        goto loop;
    }
    menuButtonLatch = 1;
    return 0;
}
