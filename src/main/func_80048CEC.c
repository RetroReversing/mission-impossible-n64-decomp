#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000E100(void);
u16 func_8000E2E0(void);
s32 func_80027828(s32);
s32 func_8002882C(s32);
void func_80063520(s16);
void func_800638FC(s16, s16, s16);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
u8 func_8006EFEC(void);
u8 func_8006EFF8(void);
void func_800277B4(s32, s32);
void func_8003B590(s32, s32, s32);
void func_800463CC(s32, s32, s32);
void func_80063480(s32);
void func_8006ED4C(void);
s32 func_8006F060(s32);
s32 func_8006C058(void);
void func_8006C3A4(s32 *);
void func_8006C0D8(s32);
void func_8006C2F0(void);
s32 func_8006CA34(s32);
void func_80063A10(s32 *, s32, s32);
void func_8006DB84(s32 *, s32, s32, s32, s32);
extern s8 D_8008AC2A;
extern s16 D_800A9870;
extern s16 D_800A9874;
extern s16 D_800A9878;
extern s16 D_800A987C;

void func_80048CEC(void) {
    s32 sp18;
    s32 s0;
    s32 s0_1_;
    s32 s0_2_;
  s32 s0_web;
    s32 s0_1;
    s32 s0_2;
    s32 s1;
    s32 t;
  s32 t_web;

    if (func_8006EFEC() & 1) {
        s32 t_a1;
        func_8003B590(0, 0x1E, 0x46);
        if (func_8006EFF8() & 1) {
            func_800277B4(0, 0xA);
            func_80063480(0xED);
            func_800638FC(0xED, 0, 0);
            s1 = 0x140;
loop_5:
            func_8000E100();
            sp18 = func_8006C058();
            func_8006C3A4(&sp18);
            func_8006C9BC(0xFF);
            func_8006C9A0(0xFE, 0x49, 0x22);
            func_80063A10(&sp18, 0xED, 0xFF);
            s0_1_ = func_8006CA34(func_8002882C(0x2A7)) & 0xFFFF;
            s0_2_ = s1 - s0_1_;
            s0 = ((s32)(s0_2_ + ((u32)s0_2_ >> 31)) << 15) >> 16;
            func_8006DB84(&sp18, s0, 0x73, func_8002882C(0x2A7), 0);
            func_8006C0D8(sp18);
            if (!(func_80027828(0) & 0xFF)) {
                if (!(func_8000E2E0() & 0x1000)) {
                    goto loop_5;
                }
            }
            goto block_13;
        }
        D_800A9870 = 0x2BB;
        D_800A9874 = 0x2D1;
        D_800A9878 = 0x2E6;
        D_800A987C = 0x2FE;
        func_800463CC(4, 1, 0x64);
        func_8006ED4C();
        if (func_8006F060(0) != 2) {
            return;
        }
        func_8006ED4C();
        if (!(func_8006EFF8() & 1)) {
            return;
        }
        func_800277B4(0, 0xA);
        func_80063480(0xED);
        func_800638FC(0xED, 0, 0);
        s1 = 0x140;
loop_11:
        func_8000E100();
        sp18 = func_8006C058();
        func_8006C3A4(&sp18);
        func_8006C9BC(0xFF);
        func_8006C9A0(0xFE, 0x49, 0x22);
        func_80063A10(&sp18, 0xED, 0xFF);
        t_a1 = s1 - (func_8006CA34(func_8002882C(0x2A7)) & 0xFFFF);
        s0_web = ((s32)(t_a1 + ((u32)t_a1 >> 31)) << 15) >> 16;
        func_8006DB84(&sp18, s0_web, 0x73, func_8002882C(0x2A7), 0);
        func_8006C0D8(sp18);
        if (!(func_80027828(0) & 0xFF)) {
            if (!(func_8000E2E0() & 0x1000)) {
                goto loop_11;
            }
        }
block_13:
        func_8006C2F0();
        func_80063520(0xED);
        D_8008AC2A = 1;
        return;
    }
    s1 = 0x140;
    while (1) {
        sp18 = func_8006C058();
        func_8006C3A4(&sp18);
        func_8006C9A0(0xFF, 0xFF, 0xFF);
        t = s1 - (func_8006CA34(func_8002882C(0x204)) & 0xFFFF);
        s0_1 = ((s32)(t + ((u32)t >> 31)) << 15) >> 16;
        func_8006DB84(&sp18, s0_1, 0x73, func_8002882C(0x204), 0);
        t_web = s1 - (func_8006CA34(func_8002882C(0x229)) & 0xFFFF);
        s0_2 = ((s32)(t_web + ((u32)t_web >> 31)) << 15) >> 16;
        func_8006DB84(&sp18, s0_2, 0x7D, func_8002882C(0x229), 0);
        func_8006C0D8(sp18);
    }
}

