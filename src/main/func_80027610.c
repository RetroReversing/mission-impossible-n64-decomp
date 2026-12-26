#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8006C364(void); /* matched callee */
extern s32 D_80000300;
extern u8 D_800862C0;
extern s8 D_800862C1;
extern u8 D_800862C2;
extern s8 D_800862C3;
extern s8 D_800862C4;
extern u32 D_800862C8;
extern u32 D_800862CC;
extern u32 D_800862D0;
extern u32 D_800862D4;

void func_80027610(void) {
    s32 once_0, once_1, once_2, once_3;
    u32 temp_v0;
    u32 var_v0;
    u32 var_v0_2;
    u32 var_v1;
    u32 var_v1_2;

    temp_v0 = func_8006C364();
    if ((u32) D_800862C8 < temp_v0)
    {
        var_v1 = temp_v0 + 0x3C;
        if (D_80000300 == 0)
        {
            var_v1 = temp_v0 + 0x32;
        }
join_0:
        D_800862C8 = var_v1;
        if (D_800862C0 != 0)
        {
            D_800862C0 = 0;
        }
        else
        {
            D_800862C0 = 1;
        }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
    if ((u32) D_800862CC < temp_v0)
    {
        if (D_80000300 == 0)
        {
            var_v0 = temp_v0 + 0x32;
        }
        else
        {
          var_v0 = temp_v0 + 0x3C;
        }
join_1:
        D_800862CC = var_v0;
        do { D_800862C1 = 1; once_1 = 0; } while (0); if (once_1) goto join_1;
    }
    else
    {
        D_800862C1 = 0;
    }
    if ((u32) D_800862D0 < temp_v0)
    {
        D_800862C3 = 1;
        if (D_80000300 == 0)
        {
            var_v1_2 = temp_v0 + 0x19;
        }
        else
        {
          var_v1_2 = temp_v0 + 0x1E;
        }
join_2:
        D_800862D0 = var_v1_2;
        if (D_800862C2 == 0)
        {
            D_800862C2 = 1;
        }
        else
        {
            D_800862C2 = 0;
        }
    do { once_2 = 0; } while (0); if (once_2) goto join_2;
    }
    else
    {
        D_800862C3 = 0;
    }
    if ((u32) D_800862D4 < temp_v0)
    {
        D_800862C4 = 1;
        if (D_80000300 == 0)
        {
            var_v0_2 = temp_v0 + 0xC;
        }
        else
        {
          var_v0_2 = temp_v0 + 0xF;
        }
join_3:
        D_800862D4 = var_v0_2;
        do { once_3 = 0; } while (0); if (once_3) goto join_3;
        return;
    }
    D_800862C4 = 0;
}

