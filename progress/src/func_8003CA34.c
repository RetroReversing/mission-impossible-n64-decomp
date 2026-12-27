void func_8000EA90(f32);
void func_80023670(s32);
void func_80023684(f32);
void *func_80043274(u16);
s32 func_80053B7C(s32, s32);
extern s32 D_80093D5C;
extern u16 D_80093D62;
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
} Rec_func_8003CA34_temp_v0;
void func_8003CA34(void)
{
  f32 var_fa0;
  s32 var_s0;
  void *temp_v0;
  unsigned char temp_a0;
  {
    playerFlags = (~0x10) & playerFlags;
  }
  temp_a0 = D_80093EF2 == 1;
  switch (D_80093D62)
  {
    case 0x0:
      var_s0 = 0x2F;
      if (temp_a0 & 0xFF)
    {
      var_s0 = 0x17;
    }
      playerFlags |= 2;
      func_80023684(3000.0f);
      var_fa0 = 25.0f;
      func_8000EA90(var_fa0);
      D_80093EEC = 0x19;
      break;

    case 0x1:
      var_s0 = ((-temp_a0) & 0x19) | 0x18;
      playerFlags |= 2;
      func_80023684(2000.0f);
      var_fa0 = 35.0f;
      func_8000EA90(var_fa0);
      D_80093EEC = 0x19;
      break;

    case 0x2:
      playerFlags |= 2;
      var_s0 = 0x14;
      func_80023684(4000.0f);
      func_8000EA90(15.0f);
      D_80093EEC = 7;
      break;

    case 0xB:
      playerFlags |= 2;
      var_s0 = 0x15;
      func_80023684(500.0f);
      var_fa0 = 55.0f;
      func_8000EA90(var_fa0);
      D_80093EEC = 0x19;
      break;

    case 0xC:
      playerFlags |= 2;
      var_s0 = 0x20;
      func_80023684(1500.0f);
      var_fa0 = 50.0f;
      func_8000EA90(var_fa0);
      D_80093EEC = 0x19;
      break;

    case 0x1F:
      playerFlags |= 2;
      var_s0 = 0x41;
      func_80023684(1500.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 0x32;
      break;

    case 0x27:
      var_s0 = 0x4E;
      if (temp_a0 & 0xFF)
    {
      var_s0 = 0x9E;
    }
      playerFlags |= 2;
      func_80023684(500.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 0x32;
      break;

    case 0x24:
      playerFlags |= 2;
      var_s0 = 0x57;
      func_80023684(300.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    case 0x2D:
      playerFlags |= 2;
      var_s0 = 0x58;
      func_80023684(5000.0f);
      func_8000EA90(25.0f);
      D_80093EEC = 0x4B;
      break;

    case 0x36:
      playerFlags |= 2;
      var_s0 = 0x71;
      func_80023684(100.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    case 0x34:
      playerFlags |= 2;
      var_s0 = 0x74;
      func_80023684(150.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    case 0x32:
      var_s0 = 0x65;
      if (temp_a0 & 0xFF)
    {
      var_s0 = 0x9D;
    }
      playerFlags |= 2;
      func_80023684(300.0f);
      func_8000EA90(55.0f);
      D_80093EEC = 5;
      break;

    default:
      var_s0 = 0x11;
      if (temp_a0 & 0xFF)
    {
      var_s0 = 0x12;
    }
      playerFlags &= ~2;
      func_8000EA90(55.0f);
      break;

  }

  temp_v0 = func_80043274(D_80093D62);
  weaponPower = ((Rec_func_8003CA34_temp_v0 *) temp_v0)->mC;
  func_80023670(((Rec_func_8003CA34_temp_v0 *) temp_v0)->m8);
  func_80053B7C(D_80093D5C, var_s0);
  D_80093EE8 = 0;
}

