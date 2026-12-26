#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80068638(s32, s32, s32);
s32 func_8006B5FC(s32, s32, u32, s32, u32);
s32 func_8006B790(s32);
s32 func_8006B8F8(s32);
u32 func_8006BD28();
s32 func_80068BB4(void *arg0, u32 arg1, s32 arg2)
{
  s32 temp_v0;
  u32 temp_s0;
  u32 temp_v0_2;
  u32 temp_v1;
  void *var_s2;
  void *var_v1;
  if (arg1 < ((u32) (*((u32 *) (((char *) arg0) + 0)))))
  {
    var_s2 = (*((s32 *) (((char *) arg0) + 4))) + (arg1 * 0x14);
  }
  else
  {
    var_s2 = NULL;
  }
  if (var_s2 != NULL)
  {
    if ((*((u8 *) (((char *) var_s2) + 0x10))) == 0)
    {
      if (arg1 < ((u32) (*((u32 *) (((char *) arg0) + 0)))))
      {
        var_v1 = (*((s32 *) (((char *) arg0) + 4))) + (arg1 * 0x14);
      }
      else
      {
        var_v1 = NULL;
      }
      if (var_v1 != NULL)
      {
        func_80068638(*((s32 *) (((char *) var_v1) + 0xC)), arg2, *((s32 *) (((char *) var_v1) + 4)));
        return 1;
      }
      return 0;
    }
    temp_v0_2 = func_8006BD28();
    if (temp_v0_2 > 0x8800U)
    {
      temp_v1 = *((u32 *) (((char *) var_s2) + 4));
temp_v0_2 -= 0x8000; if (temp_v1 >= temp_v0_2) temp_s0 = temp_v0_2; else temp_s0 = (temp_v1 + 1) & ~1; temp_v0_2 = temp_s0; temp_v0 = func_8006B790(temp_v0_2);
      if (temp_v0 != 0)
      {
        func_8006B5FC(*((s32 *) (((char *) var_s2) + 0xC)), arg2, *((u32 *) (((char *) var_s2) + 4)), temp_v0, temp_v0_2);
        return func_8006B8F8(temp_v0) & 0xFF;
      }
      goto block_16;
    }
    block_16:
    return 0;

  }
  return 0;
}

