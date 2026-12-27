#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000D4B4();
s32 func_80027828();
void func_80027A78();
void func_80027B0C();
s32 func_8002882C();
s32 func_80035DCC();
s32 func_80035E34();
void func_8006C9A0();
void func_8006C9BC();
void func_8006C9C8();
s32 func_8000D014();
s32 func_800277B4();
s32 func_80047CF8();
s32 runSlideInText();
s32 func_80052618();
s32 func_800526AC();
s32 func_80063A10();
s32 beginFrameDl();
s32 func_8006C0D8();
s32 func_8006C2F0();
s32 func_8006C3A4();
s32 func_8006CA34();
s32 drawText();
s32 func_8006E35C();
s32 func_8006E530();
extern char D_80089C98[];
extern char D_8008A020[];
extern char D_8008A880[];
extern s8 menuButtonLatch;

void func_8004E47C(void) {
    s32 sp18;
    s32 temp_s0_2;
    s32 temp_v0;
    u8 var_s1;
    u8 var_s2;
    s32 var_s3;
    u32 temp_s0;
    u32 var_v0;

    func_8006E35C(func_80035E34());
    var_s2 = 1;
    func_8006E35C(func_80035DCC());
    var_s1 = 0x50;
    runSlideInText();
    var_s3 = 0;
    func_8000D4B4();
    func_80027A78();
    func_80047CF8(D_8008A880, 1, 0);
    func_80027B0C();
    func_8000D4B4();
    func_8006C9BC(0xFF);
    func_8006C9C8(0xA, 0xA, 0xA, 1);
    func_800277B4(2, 0x1F4);
    func_800277B4(1, 5);
    func_80052618(D_80089C98);
loop_1:
    func_8006E35C(func_80035E34());
    func_8006E35C(func_80035DCC());
    if (func_80027828(1) & 0xFF) {
        temp_v0 = var_s2;
        var_s2 = 0;
        if (temp_v0 != 0) {
            func_800277B4(1, 5);
            var_v0 = var_s1;
        } else {
            var_s2 = 1;
            func_800277B4(1, 0xA);
            var_s1 = 0x50;
            goto block_5;
        }
    } else {
block_5:
        var_v0 = var_s1;
    }
    if (var_v0 < 0xFFU) {
        var_s1 += 1;
    }
    if (func_8006E530() & 0x9000) {
        func_8000D014(7, 0, 0);
        func_8006C2F0();
        func_800526AC(D_80089C98);
        menuButtonLatch = 1;
        if (*(s32 (**)())(D_8008A020 + var_s3) != NULL) {
            (*(s32 (**)())(D_8008A020 + var_s3))();
        }
        var_s1 = 0x50;
        func_8000D4B4();
        func_800277B4(2, 0x1F4);
        func_800277B4(1, 0xA);
        var_s2 = 1;
    }
    sp18 = beginFrameDl();
    func_8006C3A4(&sp18);
    func_80063A10(&sp18, 0x34, 0xFF);
    func_8006C9A0(0xFF, 0xFF, 0xFF);
    if (var_s2) {
        func_8006C9BC(var_s1);
        temp_s0 = 0x140 - (func_8006CA34(func_8002882C(0x29B)) & 0xFFFF);
        temp_s0_2 = (s32) ((temp_s0 + (temp_s0 >> 0x1F)) << 0xF) >> 0x10;
        drawText(&sp18, temp_s0_2, 0xAF, func_8002882C(0x29B), 0);
    }
    func_8006C0D8(sp18);
    if (!(func_80027828(2) & 0xFF)) {
        goto loop_1;
    }
    var_s1 = 0x50;
    func_80027A78();
    func_80047CF8(D_8008A880, 1, 0);
    var_s2 = 1;
    func_80027B0C();
    func_8000D4B4();
    func_800277B4(2, 0x1F4);
    func_800277B4(1, 0xA);
    goto loop_1;
}
