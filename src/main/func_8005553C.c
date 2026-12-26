#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800638FC(s16, s16, s16);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
void func_8006C9C8(u8, u8, u8, u8);
void func_80052728(s32, s32);
void func_80063A10(s32, s16, u8);
void func_8006DB84(s32, s16, s16, s8 *, s32);
extern u8 D_8008AF20;
extern s8 *D_8009C770;

void func_8005553C(s32 arg0, s8 arg1, s8 arg2) {
    s8 *p = D_8009C770;
    s16 row;
    s16 y;
    s16 step;
    s32 mask;

    func_8006C9C8(0, 0, 0, 1);
    row = 0;
    step = 12;
    if (arg1 >= 10) {
        step = 10;
    }
    func_80052728(arg0, 0x157);
    func_8006C9BC(0xFF);
    y = (-arg1 / 2) * 10 + 0x7C;
    switch (D_8008AF20) {
    case 0: mask = 1; break;
    case 1: mask = 2; break;
    case 2: mask = 4; break;
    default: mask = 0; break;
    }
    if (mask & *p) {
        if (*p & 0x10) {
            func_800638FC(0x3A, 0x2B, y - 7);
            func_80063A10(arg0, 0x3A, 0xFF);
            func_8006C9A0(0x58, 0x58, 0x58);
        } else if (*p & 0x20) {
            func_800638FC(0x13, 0x2B, y - 7);
            func_80063A10(arg0, 0x13, 0xFF);
            func_8006C9A0(0xB4, 0xB4, 0xFF);
        } else {
            func_800638FC(0x9C, 0x2B, y + row * step - 7);
            func_80063A10(arg0, 0x9C, 0xFF);
            if (arg2 == 0) {
                func_8006C9A0(0xFF, 0xFF, 0xFF);
            } else {
                func_8006C9A0(0x54, 0x74, 0xFE);
            }
        }
        func_8006DB84(arg0, 0x3A, y, p + 1, 1);
        row++;
    }
    while (1) {
        if (p[1] == -1) {
            return;
        }
        if (*p++ == 0) {
            switch (D_8008AF20) {
            case 0: mask = 1; break;
            case 1: mask = 2; break;
            case 2: mask = 4; break;
            default: mask = 0; break;
            }
            if (mask & *p) {
                if (*p & 0x10) {
                    func_800638FC(0x3A, 0x2B, y + row * step - 7);
                    func_80063A10(arg0, 0x3A, 0xFF);
                    func_8006C9A0(0x58, 0x58, 0x58);
                } else if (*p & 0x20) {
                    func_800638FC(0x13, 0x2B, y + row * step - 7);
                    func_80063A10(arg0, 0x13, 0xFF);
                    func_8006C9A0(0xB4, 0xB4, 0xFF);
                } else {
                    func_800638FC(0x9C, 0x2B, y + row * step - 7);
                    func_80063A10(arg0, 0x9C, 0xFF);
                    if (arg2 == row) {
                        func_8006C9A0(0xFF, 0xFF, 0xFF);
                    } else {
                        func_8006C9A0(0x54, 0x74, 0xFE);
                    }
                }
                func_8006DB84(arg0, 0x3A, y + row * step, p + 1, 1);
                row++;
            }
            p++;
        }
    }
}

