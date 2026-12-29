#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void getPadStick(s8 *, s8 *);
void setTextBoxRect(u16, u16, u16, u16);
s16 drawWrappedText(s32, s32, s16, s32);
/* Scrolls a text box with the stick: sets its rect, draws the text, and moves *scrollPos (stick down scrolls down, up scrolls up). Returns 1 when the text fits without scrolling. */
s32 scrollTextBox(s32 gfxPtr, s32 text, s16 *scrollPos, u16 boxX, u16 boxY, u16 boxWidth, s16 boxHeight) {
    s8 stickX, stickY;
    s16 textHeight;

    getPadStick(&stickX, &stickY);
    setTextBoxRect(boxX, boxY, boxWidth, boxHeight);
    textHeight = drawWrappedText(gfxPtr, 0, -*scrollPos, text);
    if (textHeight <= boxHeight) return 1;
    if (stickY < -8) {
        (*scrollPos)++;
        if (*scrollPos > textHeight - boxHeight + 10) *scrollPos = textHeight - boxHeight + 10;
    } else if (stickY > 8) {
        (*scrollPos)--;
        if (*scrollPos < 0) *scrollPos = 0;
    }
    return 0;
}
