#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_800892E0;
s32 func_8003AB44(s32 arg0)
{
  switch (D_800892E0)
  {
    case 0:
      func_80056300(arg0, 0, 0, 0x140, 0x69, 0, 0, 0, 0xE6);
      func_80056300(arg0, 0, 0x73, 0x140, 0xF0, 0, 0, 0, 0xE6);
      D_800892E0 = ((u16) D_800892E0) + 1;
      break;

    case 1:
      func_80056300(arg0, 0, 0x6D, 0x140, 0x6E, 0xFF, 0xFF, 0xFF, 0xF0);
      func_80056300(arg0, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xF0);
      func_80056300(arg0, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xF0);
      D_800892E0 = ((u16) D_800892E0) + 1;
      break;

    case 2:
      func_80056300(arg0, 0, 0x6D, 0x140, 0x6E, 0xFF, 0xFF, 0xFF, 0xFF);
      func_80056300(arg0, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0, 0x6D, 0x50, 0x6E, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0xF0, 0x6D, 0x140, 0x6E, 0, 0, 0, 0xFF);
      D_800892E0 = ((u16) D_800892E0) + 1;
      break;

    case 3:
      func_80056300(arg0, 0, 0x6D, 0x140, 0x6E, 0xFF, 0xFF, 0xFF, 0xFF);
      func_80056300(arg0, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0, 0x6D, 0x8C, 0x6E, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0xB4, 0x6D, 0x140, 0x6E, 0, 0, 0, 0xFF);
      D_800892E0 = ((u16) D_800892E0) + 1;
      break;

    case 4:

    case 5:
      func_80056300(arg0, 0x9F, 0x6D, 0xA1, 0x6E, 0xFF, 0xFF, 0xFF, 0xFF);
      func_80056300(arg0, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0, 0x6D, 0xA0, 0x6E, 0, 0, 0, 0xFF);
      func_80056300(arg0, 0xA1, 0x6D, 0x140, 0x6E, 0, 0, 0, 0xFF);
      D_800892E0 = ((u16) D_800892E0) + 1;
      break;

    default:
 { func_80056300(arg0, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF); }
      D_800892E0 = 0;
      return 1;

  }
  return 0;
}

