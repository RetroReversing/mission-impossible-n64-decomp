#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800638FC(s16, s16, s16);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
void func_8006C9C8(u8, u8, u8, u8);
void func_80052728(s32, s32);
void func_80063A10(s32, s16, u8);
void drawText(s32, s16, s16, s8 *, s32);
extern u8 D_8008AF20;
extern s8 *menuEntries;

/* Draws a menu of items, centred vertically on the screen. Each entry is a flag byte followed by its
 * text; the list ends at a -1 byte. Flag 0x10 draws the item greyed out, 0x20 draws it in blue, and
 * an item is shown only if its bit (chosen by D_8008AF20) is set. The item at index selected is
 * highlighted white, the others are drawn blue-violet. */
void drawOptionMenu(s32 ctx, s8 itemCount, s8 selected) {
    s8 *entry = menuEntries;
    s16 row;
    s16 baseY;
    s16 rowHeight;
    s32 visibleMask;

    func_8006C9C8(0, 0, 0, 1);
    row = 0;
    rowHeight = 12;
    if (itemCount >= 10) {
        rowHeight = 10;
    }
    func_80052728(ctx, 0x157);
    func_8006C9BC(0xFF);
    baseY = (-itemCount / 2) * 10 + 0x7C;
    switch (D_8008AF20) {
    case 0: visibleMask = 1; break;
    case 1: visibleMask = 2; break;
    case 2: visibleMask = 4; break;
    default: visibleMask = 0; break;
    }
    if (visibleMask & *entry) {
        if (*entry & 0x10) {
            func_800638FC(0x3A, 0x2B, baseY - 7);
            func_80063A10(ctx, 0x3A, 0xFF);
            func_8006C9A0(0x58, 0x58, 0x58);
        } else if (*entry & 0x20) {
            func_800638FC(0x13, 0x2B, baseY - 7);
            func_80063A10(ctx, 0x13, 0xFF);
            func_8006C9A0(0xB4, 0xB4, 0xFF);
        } else {
            func_800638FC(0x9C, 0x2B, baseY + row * rowHeight - 7);
            func_80063A10(ctx, 0x9C, 0xFF);
            if (selected == 0) {
                func_8006C9A0(0xFF, 0xFF, 0xFF);
            } else {
                func_8006C9A0(0x54, 0x74, 0xFE);
            }
        }
        drawText(ctx, 0x3A, baseY, entry + 1, 1);
        row++;
    }
    while (1) {
        if (entry[1] == -1) {
            return;
        }
        if (*entry++ == 0) {
            switch (D_8008AF20) {
            case 0: visibleMask = 1; break;
            case 1: visibleMask = 2; break;
            case 2: visibleMask = 4; break;
            default: visibleMask = 0; break;
            }
            if (visibleMask & *entry) {
                if (*entry & 0x10) {
                    func_800638FC(0x3A, 0x2B, baseY + row * rowHeight - 7);
                    func_80063A10(ctx, 0x3A, 0xFF);
                    func_8006C9A0(0x58, 0x58, 0x58);
                } else if (*entry & 0x20) {
                    func_800638FC(0x13, 0x2B, baseY + row * rowHeight - 7);
                    func_80063A10(ctx, 0x13, 0xFF);
                    func_8006C9A0(0xB4, 0xB4, 0xFF);
                } else {
                    func_800638FC(0x9C, 0x2B, baseY + row * rowHeight - 7);
                    func_80063A10(ctx, 0x9C, 0xFF);
                    if (selected == row) {
                        func_8006C9A0(0xFF, 0xFF, 0xFF);
                    } else {
                        func_8006C9A0(0x54, 0x74, 0xFE);
                    }
                }
                drawText(ctx, 0x3A, baseY + row * rowHeight, entry + 1, 1);
                row++;
            }
            entry++;
        }
    }
}
