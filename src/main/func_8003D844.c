#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800536B0(s32, s32, s32);
void func_80082DC0(s16 *, s32, s32, u16);
extern void *D_80093D58;
extern s32 D_80093D5C;
extern u16 D_80093DA0;
extern u16 D_80093DA2;
extern u16 D_80093DA4;
extern s16 D_80093DA8;
extern u16 D_80093DAA;
extern s16 D_80093DAC;
extern s16 D_80093DB8;
extern u16 D_80093DBA;
extern s16 D_80093DBC;
extern s16 D_80093DC8;
extern u16 D_80093DCA;
extern s16 D_80093DCC;
extern s16 D_80093DD8;
extern u16 D_80093DDA;
extern s16 D_80093DDC;
extern s16 D_80093E28;
extern u16 D_80093E2A;
extern s16 D_80093E2C;
extern s16 D_80093E38;
extern u16 D_80093E3A;
extern s16 D_80093E3C;
extern s16 D_80093E48;
extern u16 D_80093E4A;
extern s16 D_80093E4C;
extern s16 D_80093E58;
extern u16 D_80093E5A;
extern s16 D_80093E5C;
extern s32 D_80093EAC;
extern s32 D_80093EB0;
extern s32 D_80093EB4;
extern s32 D_80093EB8;
extern s32 D_80093EC8;
extern s32 D_80093ED0;
extern s32 D_80093EF4;
extern s16 D_80093F0A;
void func_8003D844(void *arg0)
{
  unsigned int temp_a3;
  s16 *p;
  if (arg0 == NULL)
  {
    f32 tmp = *((f32 *) (((u8 *) D_80093D58) + 0x1C));
    D_80093EF4 &= 0xFFEFFFFF;
    D_80093F0A = (s16) ((s32) tmp);
    return;
  }
  p = &D_80093DA8;
  D_80093DA0 = *((u16 *) (((u8 *) arg0) + 0));
  D_80093DA2 = *((u16 *) (((u8 *) arg0) + 2));
  temp_a3 = *((u16 *) (((u8 *) arg0) + 4));
  D_80093EF4 |= 0x100000;
  D_80093EC8 = 0;
  D_80093ED0 = 0;
  D_80093EB8 = 0;
  D_80093EAC = 0;
  D_80093EB0 = 0;
  D_80093EB4 = 0;
  D_80093DA4 = temp_a3;
  func_80082DC0(p, 0, 0x100, temp_a3);
  *p = (*((u16 *) (((u8 *) arg0) + 0))) - 1;
  D_80093DB8 = (*((u16 *) (((u8 *) arg0) + 0))) - 1;
  D_80093DC8 = (*((u16 *) (((u8 *) arg0) + 0))) + 1;
  D_80093DD8 = (*((u16 *) (((u8 *) arg0) + 0))) + 1;
  D_80093E28 = (*((u16 *) (((u8 *) arg0) + 0))) - 1;
  D_80093E38 = (*((u16 *) (((u8 *) arg0) + 0))) - 1;
  D_80093E48 = (*((u16 *) (((u8 *) arg0) + 0))) + 1;
  D_80093E58 = (*((u16 *) (((u8 *) arg0) + 0))) + 1;
  D_80093DAA = *((u16 *) (((u8 *) arg0) + 2));
  D_80093DBA = *((u16 *) (((u8 *) arg0) + 2));
  D_80093DCA = *((u16 *) (((u8 *) arg0) + 2));
  D_80093DDA = *((u16 *) (((u8 *) arg0) + 2));
  D_80093E2A = *((u16 *) (((u8 *) arg0) + 2));
  D_80093E3A = *((u16 *) (((u8 *) arg0) + 2));
  D_80093E4A = *((u16 *) (((u8 *) arg0) + 2));
  D_80093E5A = *((u16 *) (((u8 *) arg0) + 2));
  D_80093DAC = (*((u16 *) (((u8 *) arg0) + 4))) + 1;
  D_80093DBC = (*((u16 *) (((u8 *) arg0) + 4))) - 1;
  D_80093DCC = (*((u16 *) (((u8 *) arg0) + 4))) - 1;
  D_80093DDC = (*((u16 *) (((u8 *) arg0) + 4))) + 1;
  D_80093E2C = (*((u16 *) (((u8 *) arg0) + 4))) + 1;
  D_80093E3C = (*((u16 *) (((u8 *) arg0) + 4))) - 1;
  D_80093E4C = (*((u16 *) (((u8 *) arg0) + 4))) - 1;
  D_80093E5C = (*((u16 *) (((u8 *) arg0) + 4))) + 1;
  func_800536B0(D_80093D5C, 0x3E, 1);
}


