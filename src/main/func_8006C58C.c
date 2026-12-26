#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, s32, s32);
void osStartThread(void *);
s32 func_8006B790();
s32 func_8006B8F8(s32);
s32 func_8006BD28();
void osCreateThread(void *, s32, void *, void *, void *, s32);
extern u16 D_8008E6D2;
extern u16 D_8008E6D4;
extern u16 D_8008E6D6;
extern s32 D_8008E6DC[];
extern s32 D_8008E6E4;
extern s32 D_8008E6E8;
extern s32 D_8008E6EC;
extern s32 D_8008E6F0;
extern u8 D_8008E6F4;
extern s32 D_800A1F18;
extern s32 D_800A1F1C;
extern s32 D_800A1F20;
extern s32 D_800A1F24;
extern s32 D_800A1F28;
extern s8 D_800A1F38;
extern volatile u8 D_800A1F39[];
extern s8 D_800A1F3A;
extern s32 D_800A1F44;
extern s32 D_800A1F48;
extern u8 D_800A1F50[];
extern u8 D_800A2300[];
extern u8 D_800A2708[];
extern u8 D_800A2710[];
extern s16 D_800A2728;
extern s16 D_800A2748;
extern void func_8006C86C(void);

extern u8 data_800A1F50[];
void func_8006C58C(void) {
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_a;
    s32 var_s2;

    temp_lo = D_8008E6D2 * D_8008E6D4;
    if (D_8008E6D6 == 2) {
        var_s2 = temp_lo * 2;
    } else {
        var_s2 = temp_lo * 4;
    }
    D_800A1F44 = func_8006B790((var_s2 * 2) + 0x40);
    temp_a = func_8006BD28() - 0x50;
    temp_s0 = func_8006B790(temp_a - var_s2);
    D_800A1F48 = func_8006B790(var_s2 + 0x40);
    func_8006B8F8(temp_s0);
    temp_v0 = func_8006B790(0x8010);
    D_8008E6E4 = temp_v0;
    D_8008E6E8 = (temp_v0 + 0xF) & ~0xF;
    temp_v0_2 = func_8006B790(0xC10);
    D_8008E6EC = temp_v0_2;
    D_8008E6F0 = (temp_v0_2 + 0xF) & ~0xF;
    temp_v1 = (D_800A1F44 + 0x3F) & ~0x3F;
    D_800A1F18 = temp_v1;
    D_800A1F1C = temp_v1 + var_s2;
    D_800A1F20 = (D_800A1F48 + 0x3F) & ~0x3F;
    temp_v0_3 = func_8006B790(D_8008E6DC[0] * 0x10);
    D_800A1F24 = temp_v0_3;
    D_800A1F38 = 0;
    D_800A1F39[0] = 0;
    D_800A1F3A = 0;
    D_800A1F28 = temp_v0_3 + (D_8008E6DC[0] * 8);
    if (D_8008E6F4 == 0) {
        D_800A2728 = 0x64;
        D_800A2748 = 0x65;
        osCreateMesgQueue(D_800A2710, (s32) D_800A2708, 2);
        osCreateThread(data_800A1F50, 9, func_8006C86C, 0, D_800A2300, 0xF);
        osStartThread(D_800A1F50);
        D_8008E6F4 = 1;
    }
}


