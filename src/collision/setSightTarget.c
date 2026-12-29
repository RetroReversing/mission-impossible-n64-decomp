#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void actorInitTask(s32, s32, s32);
void memset(s16 *, s32, s32, u16);
extern void *shooterObj;
extern s32 shooterModel;
extern u16 sightAnchor;
extern u16 sightY;
extern u16 sightZ;
extern s16 sightVerts;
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
extern s32 sightSway;
extern s32 D_80093EB0;
extern s32 D_80093EB4;
extern s32 shooterYawVel;
extern s32 sightObj;
extern s32 aimObj;
extern s32 playerFlags;
extern s16 savedShooterY;
/* Sets the sight target to a spot's x, y, z words, or clears the target when given NULL; refills sightVerts with the box corners around the target. */ void setSightTarget(void *target)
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
  vert = &sightVerts;
  sightAnchor = *((u16 *) (((u8 *) target) + 0));
  sightY = *((u16 *) (((u8 *) target) + 2));
  z = *((u16 *) (((u8 *) target) + 4));
  playerFlags |= 0x100000;
  sightObj = 0;
  aimObj = 0;
  shooterYawVel = 0;
  sightSway = 0;
  D_80093EB0 = 0;
  D_80093EB4 = 0;
  sightZ = z;
  memset(vert, 0, 0x100, z);
  *vert = (*((u16 *) (((u8 *) target) + 0))) - 1;
  D_80093DB8 = (*((u16 *) (((u8 *) target) + 0))) - 1;
  D_80093DC8 = (*((u16 *) (((u8 *) target) + 0))) + 1;
  D_80093DD8 = (*((u16 *) (((u8 *) target) + 0))) + 1;
  D_80093E28 = (*((u16 *) (((u8 *) target) + 0))) - 1;
  D_80093E38 = (*((u16 *) (((u8 *) target) + 0))) - 1;
  D_80093E48 = (*((u16 *) (((u8 *) target) + 0))) + 1;
  D_80093E58 = (*((u16 *) (((u8 *) target) + 0))) + 1;
  D_80093DAA = *((u16 *) (((u8 *) target) + 2));
  D_80093DBA = *((u16 *) (((u8 *) target) + 2));
  D_80093DCA = *((u16 *) (((u8 *) target) + 2));
  D_80093DDA = *((u16 *) (((u8 *) target) + 2));
  D_80093E2A = *((u16 *) (((u8 *) target) + 2));
  D_80093E3A = *((u16 *) (((u8 *) target) + 2));
  D_80093E4A = *((u16 *) (((u8 *) target) + 2));
  D_80093E5A = *((u16 *) (((u8 *) target) + 2));
  D_80093DAC = (*((u16 *) (((u8 *) target) + 4))) + 1;
  D_80093DBC = (*((u16 *) (((u8 *) target) + 4))) - 1;
  D_80093DCC = (*((u16 *) (((u8 *) target) + 4))) - 1;
  D_80093DDC = (*((u16 *) (((u8 *) target) + 4))) + 1;
  D_80093E2C = (*((u16 *) (((u8 *) target) + 4))) + 1;
  D_80093E3C = (*((u16 *) (((u8 *) target) + 4))) - 1;
  D_80093E4C = (*((u16 *) (((u8 *) target) + 4))) - 1;
  D_80093E5C = (*((u16 *) (((u8 *) target) + 4))) + 1;
  actorInitTask(shooterModel, 0x3E, 1);
}


