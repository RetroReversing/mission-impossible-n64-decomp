#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getDefaultFont(void);
s32 setCurFont(s32);
void setTextColorRgba(s16, s16, s16, s16);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);

/* Sets the font, shadow, alpha and color for a menu item's text, chosen from the item's state flags. */
void setMenuItemTextStyle(s32 flags) {
    setCurFont(getDefaultFont());
    setTextColorRgba(0xA, 0xA, 0xA, 1);
    setTextAlpha(0xFF);
    if (flags & 1) {
        if (flags & 2) {
            setTextColor(0x1E, 0x1E, 0xFF);
        } else if (flags & 4) {
            setTextColor(0x1E, 0x1E, 0xFF);
        } else {
            setTextAlpha(0xC8);
            setTextColor(0x37, 0x58, 0xF9);
        }
    } else if (flags & 8) {
        setTextColor(0xFF, 0xFF, 0xFF);
    } else if (flags & 0x20) {
        if (flags & 0x10) {
            setTextAlpha(0x96);
        }
        setTextColor(0x1E, 0x1E, 0xFF);
    } else if (flags & 2) {
        if (flags & 0x10) {
            setTextAlpha(0x96);
        }
        setTextColor(0xFF, 0xFF, 0xFF);
    } else if (flags & 4) {
        if (flags & 0x10) {
            setTextAlpha(0x96);
        }
        setTextColor(0x80, 0x80, 0x80);
    } else {
        if (flags & 0x10) {
            setTextAlpha(0x64);
        }
        setTextColor(0x32, 0x32, 0x96);
    }
}

