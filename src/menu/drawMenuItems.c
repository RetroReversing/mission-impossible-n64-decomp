#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
#define SET_ALPHA(a) do { setTextAlpha(a); } while (0)
typedef struct { u16 id; u8 flags; u8 pad[0x11]; } Ent;
s32 getString(s32);
s32 menuFindNextItem(Ent *);
void drawFillRect(s32, s16, s16, s16, s16, s32, s32, s32, s32);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
u16 textWidth(s32);
void drawText(s32, s16, s16, s32, s32);

/* Draws the centred list of menu items, highlighting the selected row when the menu has focus and dimming locked items. */ void drawMenuItems(s32 dl, Ent *items, u8 hasFocus, s16 selIndex) {
    u16 i;
    s16 visibleCount;
    s16 halfCount;
    s16 rowY;
    s8 dimmed;

    visibleCount = 0;
    for (i = 0; items[i].id != 0; i++) {
        if (!(items[i].flags & 0xE0)) {
            visibleCount++;
        }
    }
    i = 0;
    halfCount = visibleCount / 2;
    visibleCount = 0;
    dimmed = (hasFocus == 0) << 4;
    for (; i < items[i].id; i++) {
        rowY = (visibleCount - halfCount) * 10 + 0x7F;
        if (i == selIndex) {
            if (hasFocus != 0) {
                drawFillRect(dl, 0x32, rowY - 7, 0xC1, rowY + 2, 0x1E, 0x1E, 0x9B, 0x64);
            }
            SET_ALPHA(0xEC);
            setTextColor(0x8A, 0x80, 0xE4);
        } else if ((s16) menuFindNextItem(items) >= i) {
            SET_ALPHA(dimmed ? 0xD9 : 0xF1);
            setTextColor(0x3E, 0x3E, 0xF1);
        } else {
            SET_ALPHA(0x1B);
            setTextColor(0xF0, 0xF0, 0xF0);
        }
        if (!(items[i].flags & 0xE0)) {
            visibleCount++;
            drawText(dl, (0x8F - textWidth(getString(items[i].id))) / 2 + 0x32, rowY, getString(items[i].id), 1);
        }
    }
}

