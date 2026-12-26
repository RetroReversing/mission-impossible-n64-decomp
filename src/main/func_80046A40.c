#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8006C840(void);
void func_8006C9A0(s32, s32, s32);
void func_8006C9BC(s32);
s32 func_8006BD28(void);
s32 func_8006BDEC(void);
void func_8006DB84(s32, s32, s32, u8 *, s32);
void func_8006E35C(s32);
s32 sprintf(u8 *, u8 *, ...);
extern s32 D_800A950C;

void func_80046A40(s32 arg0, s32 arg1) {
    u8 sp18[0x400];
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s0;
    s32 temp_v0;

    func_8006E35C(D_800A950C);
    func_8006C9A0(0xFF, 0xFF, 0xFF);
    func_8006C9BC(0xFF);
    temp_s2 = func_8006BD28();
    temp_s1 = func_8006BDEC();
    temp_s0 = arg1 & 0xFFFF;
    temp_v0 = func_8006C840();
    sprintf(sp18, "A=%d S=%d - %02d f/s - %04d", temp_s2, temp_s1, temp_s0, temp_v0);
    func_8006DB84(arg0, 0x20, 0x10, sp18, 0);
}

