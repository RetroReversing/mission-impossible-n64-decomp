#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getDefaultFont(void);
s32 getTitleFont(void);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
s32 textWidth(s32);
s32 drawText(s32, s16, s32, s32, s32);
s32 setCurFont(s32);
inline static int centreOffset(int boxWidth, s32 str)
{
  return boxWidth - (textWidth(str) & 0xFFFF);
}

/* Draws a menu heading centred in the 265-pixel header box at y 45, in the title font
   and a blue colour at 200 alpha. Restores the default font afterwards. */
void drawMenuHeading(s32 gfxPtr, s32 text)
{
  setCurFont(getTitleFont());
  setTextAlpha(0xC8);
  setTextColor(0x37, 0x58, 0xF9);
  drawText(gfxPtr, (s16) ((((s32) centreOffset(0x109, text)) / 2) + 0x1B), 0x2D, text, 0);
  setCurFont(getDefaultFont());
}
