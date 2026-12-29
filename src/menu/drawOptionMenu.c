#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setBlipPos(s16, s16, s16);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
void setTextColorRgba(u8, u8, u8, u8);
void drawTitleText(s32, s32);
void drawBlip(s32, s16, u8);
void drawText(s32, s16, s16, s8 *, s32);
extern u8 menuMode;
extern s8 *menuEntries;

/* Draws a menu of items, centred vertically on the screen. Each entry is a flag byte followed by its
 * text; the list ends at a -1 byte. Flag 0x10 draws the item greyed out, 0x20 draws it in blue, and
 * an item is shown only if its bit (chosen by menuMode) is set. The item at index selected is
 * highlighted white, the others are drawn blue-violet. */
void drawOptionMenu(s32 ctx, s8 itemCount, s8 selected) {
    s8 *entry = menuEntries;
    s16 row;
    s16 baseY;
    s16 rowHeight;
    s32 visibleMask;

    setTextColorRgba(0, 0, 0, 1);
    row = 0;
    rowHeight = 12;
    if (itemCount >= 10) {
        rowHeight = 10;
    }
    drawTitleText(ctx, 0x157);
    setTextAlpha(0xFF);
    baseY = (-itemCount / 2) * 10 + 0x7C;
    switch (menuMode) {
    case 0: visibleMask = 1; break;
    case 1: visibleMask = 2; break;
    case 2: visibleMask = 4; break;
    default: visibleMask = 0; break;
    }
    if (visibleMask & *entry) {
        if (*entry & 0x10) {
            setBlipPos(0x3A, 0x2B, baseY - 7);
            drawBlip(ctx, 0x3A, 0xFF);
            setTextColor(0x58, 0x58, 0x58);
        } else if (*entry & 0x20) {
            setBlipPos(0x13, 0x2B, baseY - 7);
            drawBlip(ctx, 0x13, 0xFF);
            setTextColor(0xB4, 0xB4, 0xFF);
        } else {
            setBlipPos(0x9C, 0x2B, baseY + row * rowHeight - 7);
            drawBlip(ctx, 0x9C, 0xFF);
            if (selected == 0) {
                setTextColor(0xFF, 0xFF, 0xFF);
            } else {
                setTextColor(0x54, 0x74, 0xFE);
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
            switch (menuMode) {
            case 0: visibleMask = 1; break;
            case 1: visibleMask = 2; break;
            case 2: visibleMask = 4; break;
            default: visibleMask = 0; break;
            }
            if (visibleMask & *entry) {
                if (*entry & 0x10) {
                    setBlipPos(0x3A, 0x2B, baseY + row * rowHeight - 7);
                    drawBlip(ctx, 0x3A, 0xFF);
                    setTextColor(0x58, 0x58, 0x58);
                } else if (*entry & 0x20) {
                    setBlipPos(0x13, 0x2B, baseY + row * rowHeight - 7);
                    drawBlip(ctx, 0x13, 0xFF);
                    setTextColor(0xB4, 0xB4, 0xFF);
                } else {
                    setBlipPos(0x9C, 0x2B, baseY + row * rowHeight - 7);
                    drawBlip(ctx, 0x9C, 0xFF);
                    if (selected == row) {
                        setTextColor(0xFF, 0xFF, 0xFF);
                    } else {
                        setTextColor(0x54, 0x74, 0xFE);
                    }
                }
                drawText(ctx, 0x3A, baseY + row * rowHeight, entry + 1, 1);
                row++;
            }
            entry++;
        }
    }
}
