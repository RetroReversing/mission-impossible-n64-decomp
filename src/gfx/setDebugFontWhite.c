#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setTextColor(u8, u8, u8);
void setCurFont(s32);
extern s32 debugFont;

/* Selects the debug font and sets the text colour to opaque white. */ void setDebugFontWhite(void) {
    setCurFont(debugFont);
    setTextColor(0xFF, 0xFF, 0xFF);
}
