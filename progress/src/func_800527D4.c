s32 func_80035DCC(void);
s32 func_80035E34(void);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
s32 textWidth(s32);
s32 drawText(s32, s16, s32, s32, s32);
s32 func_8006E35C(s32);
inline static int inline_fn(int arg0, s32 arg1)
{
  return arg0 - (textWidth(arg1) & 0xFFFF);
}

void func_800527D4(s32 arg0, s32 arg1)
{
  func_8006E35C(func_80035E34());
  setTextAlpha(0xC8);
  setTextColor(0x37, 0x58, 0xF9);
  drawText(arg0, (s16) ((((s32) inline_fn(0x109, arg1)) / 2) + 0x1B), 0x2D, arg1, 0);
  func_8006E35C(func_80035DCC());
}

