#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80056300(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 titleAnimStep;

/* Draws one frame of the select-menu title animation for the current step, advancing the step each frame. Returns 1 once the animation has finished, and resets it. */
s32 runSelectMenuTitle(s32 dl)
{
  switch (titleAnimStep)
  {
    case 0:
      func_80056300(dl, 0, 0, 0x140, 0x69, 0, 0, 0, 0xE6);
      func_80056300(dl, 0, 0x73, 0x140, 0xF0, 0, 0, 0, 0xE6);
      titleAnimStep = ((u16) titleAnimStep) + 1;
      break;

    case 1:
      func_80056300(dl, 0, 0x6D, 0x140, 0x6E, 0xFF, 0xFF, 0xFF, 0xF0);
      func_80056300(dl, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xF0);
      func_80056300(dl, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xF0);
      titleAnimStep = ((u16) titleAnimStep) + 1;
      break;

    case 2:
      func_80056300(dl, 0, 0x6D, 0x140, 0x6E, 0xFF, 0xFF, 0xFF, 0xFF);
      func_80056300(dl, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xFF);
      func_80056300(dl, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xFF);
      func_80056300(dl, 0, 0x6D, 0x50, 0x6E, 0, 0, 0, 0xFF);
      func_80056300(dl, 0xF0, 0x6D, 0x140, 0x6E, 0, 0, 0, 0xFF);
      titleAnimStep = ((u16) titleAnimStep) + 1;
      break;

    case 3:
      func_80056300(dl, 0, 0x6D, 0x140, 0x6E, 0xFF, 0xFF, 0xFF, 0xFF);
      func_80056300(dl, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xFF);
      func_80056300(dl, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xFF);
      func_80056300(dl, 0, 0x6D, 0x8C, 0x6E, 0, 0, 0, 0xFF);
      func_80056300(dl, 0xB4, 0x6D, 0x140, 0x6E, 0, 0, 0, 0xFF);
      titleAnimStep = ((u16) titleAnimStep) + 1;
      break;

    case 4:

    case 5:
      func_80056300(dl, 0x9F, 0x6D, 0xA1, 0x6E, 0xFF, 0xFF, 0xFF, 0xFF);
      func_80056300(dl, 0, 0, 0x140, 0x6D, 0, 0, 0, 0xFF);
      func_80056300(dl, 0, 0x6E, 0x140, 0xF0, 0, 0, 0, 0xFF);
      func_80056300(dl, 0, 0x6D, 0xA0, 0x6E, 0, 0, 0, 0xFF);
      func_80056300(dl, 0xA1, 0x6D, 0x140, 0x6E, 0, 0, 0, 0xFF);
      titleAnimStep = ((u16) titleAnimStep) + 1;
      break;

    default:
 { func_80056300(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF); }
      titleAnimStep = 0;
      return 1;

  }
  return 0;
}
