u8 func_80002624(void *, s32);
u16 func_80027394(void);
u8 func_80027778(void);
u8 func_8003C348(s32);
u8 func_8003D0F4(void);
void *func_8003D330(void);
void func_800638FC(s16, s16, s16);
u32 func_8006C364(void);
void func_8000D014(s32, s32, s32);
void func_80056300(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80063480(s16);
void func_80063A10(void *, s16, s32);
void func_80065AF8(void *, s32, s32, s32, s32, s32, s32);
extern s32 D_80000300;
extern u8 D_800862B0;
extern u8 D_800862B1;
extern u8 D_800862B4;
extern s16 D_800862B6;
extern u8 D_800862B8;
extern s16 D_80093A80;
extern s16 D_80093A82;
extern s16 D_80093A84;
extern u32 D_800A9278;
extern u32 D_800BB238;

/* Draws the HUD meter and its icon. The icon follows the held powerup bits in D_800862B0; the meter
 * bar advances one step every 5 (or 6) ticks while the frame counter is below 4. */
void drawHudMeter(void *arg0) {
    s16 icon;
    s16 offset;
    s32 ticks;
    s32 n;

    func_80063480(0x28);
    func_80063480(0x28);
    func_800638FC(0x28, 0x1D, 0xAE);
    func_80063480(0x3D);
    func_800638FC(0x3D, 0x1D, 0xAE);
    func_80063480(5);
    func_800638FC(5, 0x1D, 0xAE);
    func_80063480(0x50);
    func_800638FC(0x50, 0x1D, 0xAE);
    if (!func_8003D0F4() && func_8003C348(0x80)) {
        if (D_800862B0 & 4) {
            if (func_80027778()) {
                icon = 0x3D;
                if (func_8006C364() >= D_800A9278) {
                    func_8000D014(5, 0, 2);
                    if (D_80000300 != 0) {
                        D_800A9278 = func_8006C364() + 300;
                    } else {
                        D_800A9278 = func_8006C364() + 250;
                    }
                }
            } else {
                icon = 0x28;
            }
        } else if (D_800862B0 & 2) {
            if (func_80027778()) {
                icon = 5;
            } else {
                icon = 0x28;
            }
        } else if (D_800862B0 & 1) {
            if (func_80027778()) {
                icon = 0x50;
            } else {
                icon = 0x28;
            }
        } else {
            icon = 0x28;
        }
    } else {
        icon = 0x28;
    }
    func_80056300(arg0, 0x1C, 0xAD, 0x37, 0xE1, 0xA, 0xA, 0xA, 0xA);
    func_80063A10(arg0, icon, 0xFF);
    func_80056300(arg0, 0x3B, 0xD9, 0x124, 0xDD, 0xA, 0xA, 0xA, 0x32);
    func_80056300(arg0, 0x3C, 0xDA, 0x123, 0xDC, 0xFF, 0, 0, 0x4B);
    if (func_8003C348(0x20) || func_80002624(func_8003D330(), 0x40) || D_800862B8 == 0) {
        D_800862B8 = 0;
        D_80093A80 = func_80027394() * 231 / D_800862B1;
        offset = D_80093A82 - D_80093A80;
        offset = D_800862B6 * (offset / 4) - 0x3C;
        D_80093A84 = D_80093A82 - offset;
        func_80065AF8(arg0, 0x39, 0x3C, 0xD9, D_80093A84, 0xDD, 0xFF);
        func_80063480(D_800862B6 + 0x6F);
        func_800638FC(D_800862B6 + 0x6F, D_80093A84 - 8, 0xD2);
        func_80063A10(arg0, D_800862B6 + 0x6F, 0xFF);
        if (D_80000300 != 0) {
            ticks = (func_8006C364() - D_800BB238) / 6;
        } else {
            ticks = (func_8006C364() - D_800BB238) / 5;
        }
        if (ticks > 0) {
            D_800862B6++;
            if (D_800862B6 >= 4) {
                D_800862B6 = 0;
                D_800862B8 = 1;
                D_80093A82 = D_80093A80;
            }
            D_800BB238 = func_8006C364();
            D_800862B4 = 1;
        }
    } else {
        D_80093A82 = D_80093A80 = func_80027394() * 231 / D_800862B1;
        func_80065AF8(arg0, 0x39, 0x3C, 0xD9, (s16)(D_80093A80 + 0x3C), 0xDD, 0xFF);
        func_80063480(D_800862B6 + 0x15);
        func_800638FC(D_800862B6 + 0x15, D_80093A80 + 0x34, 0xD3);
        func_80063A10(arg0, D_800862B6 + 0x15, 0xFF);
        if (D_80000300 != 0) {
            ticks = (func_8006C364() - D_800BB238) / 6;
        } else {
            ticks = (func_8006C364() - D_800BB238) / 5;
        }
        if (ticks > 0) {
            D_800862B6++;
            if (D_800862B6 >= 4) {
                D_800862B6 = 0;
            }
            D_800BB238 = func_8006C364();
            D_800862B4 = 1;
        }
    }
}
