#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80028820(s32, s32);
s32 func_8002882C(s32);
void func_8005227C(s32, s32, s32, s16, s32, s32);
void func_800638FC(s16, s16, s16);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
s32 func_8004C1E0(s32 *, s16, s32);
s32 func_800527D4(s32 *, s32);
s32 func_80063A10(s32 *, s16, s32);
s32 func_8006C058();
s32 func_8006C0D8(s32);
s32 func_8006C3A4(s32 *);
s32 func_8006C494(s32 *);
extern s16 D_80089B3E;
extern s16 D_80089B40;
extern s16 D_80089B60;
extern s16 D_80089B62;
extern s16 D_80089B64;
extern s16 D_80089B66;
extern s16 D_80089B98;
extern s16 D_80089BBC;
extern s16 D_80089BC2;
extern s16 D_80089BC8;
extern s16 D_80089BCE;
extern s32 D_8008ABA0;
extern u8 D_800BADD8;

void func_8004C3FC(u8 *arg0, s16 arg1, s32 arg2, s16 arg3, s32 arg4) {
    s32 sp18;
    s16 i;
    s16 bc8;
    s32 off;
    s32 t;

    sp18 = func_8006C058();
    func_8006C494(&sp18);
    func_8006C3A4(&sp18);
    func_80063A10(&sp18, D_80089BCE, 0xFF);
    func_80063A10(&sp18, D_80089BBC, 0xFF);
    func_80063A10(&sp18, D_80089BC2, 0xFF);
    off = arg1 * 6;
    func_800638FC(D_80089BC8, *(s16 *)((u8 *)&D_80089B3E + off), *(s16 *)((u8 *)&D_80089B40 + off));
    func_80063A10(&sp18, D_80089BC8, 0xFF);
    func_80063A10(&sp18, *(s16 *)((u8 *)&D_80089B98 + off), 0xFF);
    i = 0;
    if (D_80089B60 != 0) {
        s32 off_a1;
        do {
            if (i == arg1) {
                func_8006C9BC(0xFF);
                func_8006C9A0(0x14, 0x14, 0x50);
            } else {
                func_8006C9BC(0xC8);
                func_8006C9A0(0x5A, 0x5A, 0x96);
            }
            off_a1 = (s32)(i << 16) >> 13;
            func_8005227C((s32)&sp18, *(s16 *)((u8 *)&D_80089B60 + off_a1), *(s16 *)((u8 *)&D_80089B64 + off_a1),
                          *(u16 *)((u8 *)&D_80089B62 + off_a1) - *(s16 *)((u8 *)&D_80089B60 + off_a1),
                          (s16)(*(u16 *)((u8 *)&D_80089B66 + off_a1) - *(s16 *)((u8 *)&D_80089B64 + off_a1)),
                          func_8002882C(*(u16 *)((arg0 + 4) + (off_a1))));
            i++;
        } while (*(s16 *)((u8 *)&D_80089B60 + ((s32)(i << 16) >> 13)) != 0);
    }
    if (arg2 & 0xFF) {
        func_8004C1E0(&sp18, arg3, 0x1FA);
    }
    func_800527D4(&sp18, func_80028820(arg4, *(u16 *)((u8 *)&D_8008ABA0 + (D_800BADD8 * 6))));
    func_8006C0D8(sp18);
}

