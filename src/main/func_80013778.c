#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern void *D_800BAB98;
inline static int inline_fn(s32 *arg0, int arg1)
{
  return (*arg0) > arg1;
}

void func_80013778(void)
{
  char *var_a0;
  s16 temp_v0;
  s32 var_a1;
  var_a0 = *((s16 **) (((char *) D_800BAB98) + 0xC));
  var_a1 = 0;
  if (inline_fn((s32 *) (((char *) D_800BAB98) + 8), 0))
  {
    do
    {
      temp_v0 = *((s16 *) var_a0);
      if (temp_v0 >= 5)
      {
        *((s16 *) var_a0) = temp_v0 - 3;
      }
      var_a1 += 1;
      var_a0 += 8;
    }
    while (var_a1 < (*((s32 *) (((char *) D_800BAB98) + 8))));
  }
}


