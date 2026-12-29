#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getString(s32);
s32 getDefaultFont(void);
s32 getTitleFont(void);
void setTextColor(s32, s32, s32);
void setTextAlpha(s32);
s32 textWidth(s32);
void drawText(s32, s16, s32, s32, s32);
void setCurFont(s32);
inline static s32 inline_fn(int arg0, s32 arg1)
{
  return (s32) (arg0 - (textWidth(arg1) & 0xFFFF));
}

/* Draws a string-table title centered near the top of the screen in a fixed blue color. */
void drawTitleText(s32 gfxPtr, s32 stringId)
{
  s32 titleStr;
  setCurFont(getTitleFont());
  setTextAlpha(0xC8);
  setTextColor(0x37, 0x58, 0xF9);
  titleStr = getString(stringId & 0xFFFF);
  drawText(gfxPtr, (s16) ((inline_fn(0x109, titleStr) / 2) + 0x1B), 0x2D, titleStr, 0);
  setCurFont(getDefaultFont());
}
