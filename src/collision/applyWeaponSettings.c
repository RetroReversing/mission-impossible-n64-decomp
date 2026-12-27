#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000EA90(f32);
void func_80023670(s32);
void func_80023684(f32);
void *func_80043274(u16);
s32 func_80053B7C(s32, s32);
extern s32 D_80093D5C;
extern u16 curWeaponId;
extern u16 weaponPower;
extern s32 D_80093EE8;
extern s32 D_80093EEC;
extern u16 D_80093EF2;
extern s32 playerFlags;
typedef struct
{
  char pad0[0x8];
  s32 m8;
  u16 mC;
} WeaponRec;

/* Applies the current weapon's settings: its power and parameters from the weapon table, plus the per-weapon sound and range values chosen by the weapon id (variant 1 of D_80093EF2 swaps the sound). */
void applyWeaponSettings(void)
{
  f32 param;
  s32 soundId;
  void *rec;
  unsigned char isAlt;
  {
    playerFlags = (~0x10) & playerFlags;
  }
  isAlt = D_80093EF2 == 1;
  switch (curWeaponId)
  {
    case 0x0:
      soundId = 0x2F;
      if (isAlt & 0xFF)
    {
      soundId = 0x17;
    }
      playerFlags |= 2;
      func_80023684(3000.0f);
      param = 25.0f;
      func_8000EA90(param);
      D_80093EEC = 0x19;
      break;

    case 0x1:
      soundId = ((-isAlt) & 0x19) | 0x18;
      playerFlags |= 2;
      func_80023684(2000.0f);
      param = 35.0f;
      func_8000EA90(param);
      D_80093EEC = 0x19;
      break;

    case 0x2:
      playerFlags |= 2;
      soundId = 0x14;
      func_80023684(4000.0f);
      func_8000EA90(15.0f);
      D_80093EEC = 7;
      break;

    case 0xB:
      playerFlags |= 2;
      soundId = 0x15;
      func_80023684(500.0f);
      param = 55.0f;
      func_8000EA90(param);
      D_80093EEC = 0x19;
      break;

    case 0xC:
      playerFlags |= 2;
      soundId = 0x20;
      func_80023684(1500.0f);
      param = 50.0f;
      func_8000EA90(param);
      D_80093EEC = 0x19;
      break;

    case 0x1F:
      playerFlags |= 2;
      soundId = 0x41;
      func_80023684(1500.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 0x32;
      break;

    case 0x27:
      soundId = 0x4E;
      if (isAlt & 0xFF)
    {
      soundId = 0x9E;
    }
      playerFlags |= 2;
      func_80023684(500.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 0x32;
      break;

    case 0x24:
      playerFlags |= 2;
      soundId = 0x57;
      func_80023684(300.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    case 0x2D:
      playerFlags |= 2;
      soundId = 0x58;
      func_80023684(5000.0f);
      func_8000EA90(25.0f);
      D_80093EEC = 0x4B;
      break;

    case 0x36:
      playerFlags |= 2;
      soundId = 0x71;
      func_80023684(100.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    case 0x34:
      playerFlags |= 2;
      soundId = 0x74;
      func_80023684(150.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    case 0x32:
      soundId = 0x65;
      if (isAlt & 0xFF)
    {
      soundId = 0x9D;
    }
      playerFlags |= 2;
      func_80023684(300.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    default:
      soundId = 0x11;
      if (isAlt & 0xFF)
    {
      soundId = 0x12;
    }
      playerFlags &= ~2;
      func_8000EA90(55.0f);
      break;

  }

  rec = func_80043274(curWeaponId);
  weaponPower = ((WeaponRec *) rec)->mC;
  func_80023670(((WeaponRec *) rec)->m8);
  func_80053B7C(D_80093D5C, soundId);
  D_80093EE8 = 0;
}
