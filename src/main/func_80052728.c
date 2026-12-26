#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8002882C(s32);
s32 func_80035DCC(void);
s32 func_80035E34(void);
void func_8006C9A0(s32, s32, s32);
void func_8006C9BC(s32);
s32 func_8006CA34(s32);
void func_8006DB84(s32, s16, s32, s32, s32);
void func_8006E35C(s32);
inline static s32 inline_fn(int arg0, s32 arg1)
{
  return (s32) (arg0 - (func_8006CA34(arg1) & 0xFFFF));
}

void func_80052728(s32 arg0, s32 arg1)
{
  s32 temp_v0;
  func_8006E35C(func_80035E34());
  func_8006C9BC(0xC8);
  func_8006C9A0(0x37, 0x58, 0xF9);
  temp_v0 = func_8002882C(arg1 & 0xFFFF);
  func_8006DB84(arg0, (s16) ((inline_fn(0x109, temp_v0) / 2) + 0x1B), 0x2D, temp_v0, 0);
  func_8006E35C(func_80035DCC());
}


