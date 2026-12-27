#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 objClearFlags();
s32 floorHeightAt();
void func_80000724(void *arg0)
{
  u16 var_s1;
  void *temp_s2;
  void *temp_v0;
  temp_s2 = *((s32 **) (((char *) arg0) + 4));
  if ((*((u8 *) (((char *) temp_s2) + 0x6E))) != 0)
  {
 do { do { objClearFlags(arg0, 0x2000); } while (0); temp_v0 = *((s32 **) (((char *) arg0) + 0x60)); var_s1 = *((u16 *) (((char *) temp_s2) + 0x42)); } while (0);
    if (temp_v0 != NULL)
    {
      var_s1 = var_s1 - (*((u16 *) (((char *) (*((s32 **) (((char *) temp_v0) + 4)))) + 0xC)));
    }
    else
    {
      var_s1 = var_s1 - floorHeightAt((s32) (*((f32 *) (((char *) arg0) + 0x18))), (s32) (*((f32 *) (((char *) arg0) + 0x20))), (s32) (*((f32 *) (((char *) arg0) + 0x1C))));
    }
    *((s16 *) (((char *) temp_s2) + 0x82)) = var_s1;
  }
}

