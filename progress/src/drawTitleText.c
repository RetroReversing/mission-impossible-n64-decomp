s32 getString(s32);
s32 func_80035DCC(void);
s32 func_80035E34(void);
void setTextColor(s32, s32, s32);
void setTextAlpha(s32);
s32 textWidth(s32);
void drawText(s32, s16, s32, s32, s32);
void func_8006E35C(s32);
inline static s32 inline_fn(int arg0, s32 arg1)
{
  return (s32) (arg0 - (textWidth(arg1) & 0xFFFF));
}

void drawTitleText(s32 arg0, s32 arg1)
{
  s32 temp_v0;
  func_8006E35C(func_80035E34());
  setTextAlpha(0xC8);
  setTextColor(0x37, 0x58, 0xF9);
  temp_v0 = getString(arg1 & 0xFFFF);
  drawText(arg0, (s16) ((inline_fn(0x109, temp_v0) / 2) + 0x1B), 0x2D, temp_v0, 0);
  func_8006E35C(func_80035DCC());
}

