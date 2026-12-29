#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setSecondaryRange(f32);
void setRangeSquared(s32);
void setAimRange(f32);
void *findWeaponRecord(u16);
s32 setObjAnim(s32, s32);
extern s32 shooterModel;
extern u16 curWeaponId;
extern u16 weaponPower;
extern s32 shooterHoldCount;
extern s32 shooterFireCooldownFrames;
extern u16 selectedSlotId;
extern s32 playerFlags;
typedef struct
{
  char pad0[0x8];
  s32 m8;
  u16 mC;
} WeaponRec;

/* Applies the current weapon's settings: its power and parameters from the weapon table, plus the per-weapon sound and range values chosen by the weapon id (variant 1 of selectedSlotId swaps the sound). */
void applyWeaponSettings(void)
{
  f32 param;
  s32 soundId;
  void *rec;
  unsigned char isAlt;
  {
    playerFlags = (~0x10) & playerFlags;
  }
  isAlt = selectedSlotId == 1;
  switch (curWeaponId)
  {
    case 0x0:
      soundId = 0x2F;
      if (isAlt & 0xFF)
    {
      soundId = 0x17;
    }
      playerFlags |= 2;
      setAimRange(3000.0f);
      param = 25.0f;
      setSecondaryRange(param);
      shooterFireCooldownFrames = 0x19;
      break;

    case 0x1:
      soundId = ((-isAlt) & 0x19) | 0x18;
      playerFlags |= 2;
      setAimRange(2000.0f);
      param = 35.0f;
      setSecondaryRange(param);
      shooterFireCooldownFrames = 0x19;
      break;

    case 0x2:
      playerFlags |= 2;
      soundId = 0x14;
      setAimRange(4000.0f);
      setSecondaryRange(15.0f);
      shooterFireCooldownFrames = 7;
      break;

    case 0xB:
      playerFlags |= 2;
      soundId = 0x15;
      setAimRange(500.0f);
      param = 55.0f;
      setSecondaryRange(param);
      shooterFireCooldownFrames = 0x19;
      break;

    case 0xC:
      playerFlags |= 2;
      soundId = 0x20;
      setAimRange(1500.0f);
      param = 50.0f;
      setSecondaryRange(param);
      shooterFireCooldownFrames = 0x19;
      break;

    case 0x1F:
      playerFlags |= 2;
      soundId = 0x41;
      setAimRange(1500.0f);
      setSecondaryRange(55.0f);
      shooterFireCooldownFrames = 0x32;
      break;

    case 0x27:
      soundId = 0x4E;
      if (isAlt & 0xFF)
    {
      soundId = 0x9E;
    }
      playerFlags |= 2;
      setAimRange(500.0f);
      setSecondaryRange(55.0f);
      shooterFireCooldownFrames = 0x32;
      break;

    case 0x24:
      playerFlags |= 2;
      soundId = 0x57;
      setAimRange(300.0f);
      setSecondaryRange(55.0f);
      shooterFireCooldownFrames = 5;
      break;

    case 0x2D:
      playerFlags |= 2;
      soundId = 0x58;
      setAimRange(5000.0f);
      setSecondaryRange(25.0f);
      shooterFireCooldownFrames = 0x4B;
      break;

    case 0x36:
      playerFlags |= 2;
      soundId = 0x71;
      setAimRange(100.0f);
      setSecondaryRange(55.0f);
      shooterFireCooldownFrames = 5;
      break;

    case 0x34:
      playerFlags |= 2;
      soundId = 0x74;
      setAimRange(150.0f);
      setSecondaryRange(55.0f);
      shooterFireCooldownFrames = 5;
      break;

    case 0x32:
      soundId = 0x65;
      if (isAlt & 0xFF)
    {
      soundId = 0x9D;
    }
      playerFlags |= 2;
      setAimRange(300.0f);
      setSecondaryRange(55.0f);
      shooterFireCooldownFrames = 5;
      break;

    default:
      soundId = 0x11;
      if (isAlt & 0xFF)
    {
      soundId = 0x12;
    }
      playerFlags &= ~2;
      setSecondaryRange(55.0f);
      break;

  }

  rec = findWeaponRecord(curWeaponId);
  weaponPower = ((WeaponRec *) rec)->mC;
  setRangeSquared(((WeaponRec *) rec)->m8);
  setObjAnim(shooterModel, soundId);
  shooterHoldCount = 0;
}
