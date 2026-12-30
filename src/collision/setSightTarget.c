#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void actorInitTask(s32, s32, s32);
void memset(s16 *, s32, s32, u16);
extern void *shooterObj;
extern s32 shooterModel;
extern u16 sightAnchor;
extern u16 sightY;
extern u16 sightZ;
extern s16 sightVertBuf;
extern u16 sightBoxCorner0Y;
extern s16 sightBoxMaxZ;
extern s16 sightVert1X;
extern u16 sightBoxVert1Y;
extern s16 sightBoxMinZ;
extern s16 sightBoxMaxX;
extern u16 sightBoxVert2Y;
extern s16 sightBoxVert2Z;
extern s16 sightBoxCorner3X;
extern u16 sightBoxVert3Y;
extern s16 sightBoxCorner3Z;
extern s16 sightBoxCorner4X;
extern u16 sightBoxCorner4Y;
extern s16 sightBoxCorner4Z;
extern s16 sightBoxCorner5X;
extern u16 sightBoxCorner5Y;
extern s16 sightBoxCorner5Z;
extern s16 sightBoxCorner6X;
extern u16 sightBoxCorner6Y;
extern s16 sightBoxCorner6Z;
extern s16 sightBoxCorner7X;
extern u16 sightBoxCorner7Y;
extern s16 sightBoxCorner7Z;
extern s32 sightSway;
extern s32 D_80093EB0;
extern s32 D_80093EB4;
extern s32 shooterYawVelocity;
extern s32 sightObj;
extern s32 shooterAimMarkerObj;
extern s32 playerFlags;
extern s16 savedShooterY;
/* Sets the sight target to a spot's x, y, z words, or clears the target when given NULL; refills sightVertBuf with the box corners around the target. */ void setSightTarget(void *target)
{
  unsigned int z;
  s16 *vert;
  if (target == NULL)
  {
    f32 tmp = *((f32 *) (((u8 *) shooterObj) + 0x1C));
    playerFlags &= 0xFFEFFFFF;
    savedShooterY = (s16) ((s32) tmp);
    return;
  }
  vert = &sightVertBuf;
  sightAnchor = *((u16 *) (((u8 *) target) + 0));
  sightY = *((u16 *) (((u8 *) target) + 2));
  z = *((u16 *) (((u8 *) target) + 4));
  playerFlags |= 0x100000;
  sightObj = 0;
  shooterAimMarkerObj = 0;
  shooterYawVelocity = 0;
  sightSway = 0;
  D_80093EB0 = 0;
  D_80093EB4 = 0;
  sightZ = z;
  memset(vert, 0, 0x100, z);
  *vert = (*((u16 *) (((u8 *) target) + 0))) - 1;
  sightVert1X = (*((u16 *) (((u8 *) target) + 0))) - 1;
  sightBoxMaxX = (*((u16 *) (((u8 *) target) + 0))) + 1;
  sightBoxCorner3X = (*((u16 *) (((u8 *) target) + 0))) + 1;
  sightBoxCorner4X = (*((u16 *) (((u8 *) target) + 0))) - 1;
  sightBoxCorner5X = (*((u16 *) (((u8 *) target) + 0))) - 1;
  sightBoxCorner6X = (*((u16 *) (((u8 *) target) + 0))) + 1;
  sightBoxCorner7X = (*((u16 *) (((u8 *) target) + 0))) + 1;
  sightBoxCorner0Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxVert1Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxVert2Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxVert3Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxCorner4Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxCorner5Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxCorner6Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxCorner7Y = *((u16 *) (((u8 *) target) + 2));
  sightBoxMaxZ = (*((u16 *) (((u8 *) target) + 4))) + 1;
  sightBoxMinZ = (*((u16 *) (((u8 *) target) + 4))) - 1;
  sightBoxVert2Z = (*((u16 *) (((u8 *) target) + 4))) - 1;
  sightBoxCorner3Z = (*((u16 *) (((u8 *) target) + 4))) + 1;
  sightBoxCorner4Z = (*((u16 *) (((u8 *) target) + 4))) + 1;
  sightBoxCorner5Z = (*((u16 *) (((u8 *) target) + 4))) - 1;
  sightBoxCorner6Z = (*((u16 *) (((u8 *) target) + 4))) - 1;
  sightBoxCorner7Z = (*((u16 *) (((u8 *) target) + 4))) + 1;
  actorInitTask(shooterModel, 0x3E, 1);
}


