#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
int func_80068B50(char *);
s32 func_8000E8F4(u16, s32);
void *func_80046C6C(void);
s32 func_80068A50(s8 *, void *);
s32 func_80068CF0(s8 *, s32);
s32 func_8006B790(s32);
extern s8 *D_80093AC0;
extern u16 D_80093AC4;
extern s32 D_80093AC8;
extern s32 D_80093ACC;
extern s32 D_80093AD0;
struct __rows_D_80093AC8_4
{
  struct 
  {
    s32 m0;
  } e[1];
};
void func_8002913C(void)
{
  s32 temp_s0;
  s32 var_s1;
  u16 temp_v0;
  u8 *temp_s2;
  void *temp_a1;
  temp_s2 = *((u8 **) (((u8 *) func_80046C6C()) + 4));
  D_80093AC4 = 0;
  if ((*temp_s2) != 0)
  {
    do
    {
      temp_v0 = D_80093AC4 + 1;
      D_80093AC4 = temp_v0;
    }
    while ((*(temp_s2 + ((temp_v0 & 0xFFFF) * 0x2C))) != 0);
  }
  if (D_80093AC4 != 0)
  {
    D_80093ACC = func_8000E8F4(D_80093AC4, 0);
    var_s1 = 0;
    D_80093AD0 = func_80068CF0(D_80093AC0, func_80068B50(D_80093AC0) - 1);
    D_80093AC8 = func_8006B790(D_80093AC4 * 4);
    if (D_80093AC4 != 0)
    {
      do
      {
        temp_s0 = var_s1 & 0xFFFF;
        ;
        (&((struct __rows_D_80093AC8_4 *) D_80093AC8)->e[temp_s0])->m0 = func_80068A50(D_80093AC0, temp_s2 + (temp_s0 * 0x2C));
        var_s1 += 1;
      }
      while (((u32) (var_s1 & 0xFFFF)) < ((u16) D_80093AC4));
    }
  }
}


