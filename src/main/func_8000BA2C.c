#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"

s32 func_8000BA2C(void *arg0)
{
  s32 var_v0;
  void *temp_a1;
  temp_a1 = *(s32 **)((char *)arg0 + 8);
  if (temp_a1 == NULL)
  {
    return 0;
  }
  if ((*(u8 *)((char *)arg0 + 0x12)) != 1)
  {
      { long long phantom_wide = var_v0; }
    var_v0 = ((u16) (*((u16 *) ((u16 *) (((char *) temp_a1) + 0x12))))) ^ (*(u16 *)((char *)temp_a1 + 0x10));
  }
  else
  {
    var_v0 = ~(*(s16 *)((char *)temp_a1 + 6));
  }
  return var_v0 == 0;
}


