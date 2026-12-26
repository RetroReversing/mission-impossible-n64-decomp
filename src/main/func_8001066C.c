#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80002624(void *, s32);
s32 func_80003620(void);
s16 func_8000362C(void);
void func_800040A0(void *, s32);
extern s8 D_800BAB8C;
void func_8001066C(void)
{
  s32 var_s1;
  s32 var_s2;
  void *temp_s0;
 do { D_800BAB8C = 0; } while (0);
  /*__repair_loop_weight*/do {do {do { var_s1 = 0; } while (0);} while (0);} while (0);
  var_s2 = func_80003620();
  loop_1:
  if (var_s1 < func_8000362C())
  {
    temp_s0 = *((s32 *) var_s2);
    if ((((*((u8 *) (((char *) temp_s0) + 0x12))) == 0) && ((*((u8 *) (((char *) temp_s0) + 0x13))) != 0)) && (!(func_80002624(temp_s0, 2) & 0xFF)))
    {
      func_800040A0(temp_s0, 0xFF);
    }
    var_s2 += 4;
    var_s1 += 1;
    goto loop_1;
  }

}

