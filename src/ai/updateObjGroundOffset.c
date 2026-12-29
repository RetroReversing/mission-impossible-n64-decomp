#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 objClearFlags();
s32 floorHeightAt();
/* When the object's def flag at 0x6E is set, clears the object's 0x2000 flag and stores its base offset at 0x82: the def value at 0x42 minus the height of its parent, or of the floor if it has no parent. */ void updateObjGroundOffset(void *obj)
{
  u16 offset;
  void *def;
  void *parent;
  def = *((s32 **) (((char *) obj) + 4));
  if ((*((u8 *) (((char *) def) + 0x6E))) != 0)
  {
 do { do { objClearFlags(obj, 0x2000); } while (0); parent = *((s32 **) (((char *) obj) + 0x60)); offset = *((u16 *) (((char *) def) + 0x42)); } while (0);
    if (parent != NULL)
    {
      offset = offset - (*((u16 *) (((char *) (*((s32 **) (((char *) parent) + 4)))) + 0xC)));
    }
    else
    {
      offset = offset - floorHeightAt((s32) (*((f32 *) (((char *) obj) + 0x18))), (s32) (*((f32 *) (((char *) obj) + 0x20))), (s32) (*((f32 *) (((char *) obj) + 0x1C))));
    }
    *((s16 *) (((char *) def) + 0x82)) = offset;
  }
}

