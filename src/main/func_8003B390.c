#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000E100(void);
u16 func_8000E2E0(void);
u8 func_80027828(s16);
s32 func_80035DCC(void);
void func_80035E04(void);
void setMenuButtonLatch(s8);
u8 func_80048C68(void);
u8 func_80055524(void);
void func_8006C9BC(u8);
void func_800277B4(s16, s16);
s32 func_80052618(s16 *);
s32 func_800526AC(s16 *);
s32 drawOptionMenu(s32 *, s8, s8);
s8 func_80055904(void);
s32 func_80063A10(s32 *, s16, s32);
s32 beginFrameDl(void);
s32 func_8006C0D8(s32);
s32 func_8006C2F0(void);
s32 func_8006C3A4(s32 *);
s32 func_8006E35C(s32);
extern s16 D_800892E8[];

s32 func_8003B390(s16 arg0) {
    s32 sp10;
    s32 ret;
    s8 i;
    s8 n;

    if (func_80055524()) {
        if (arg0 != 0) {
            func_80035E04();
        }
        setMenuButtonLatch(1);
        return 0;
    }
    func_80052618(D_800892E8);
    func_8006E35C(func_80035DCC());
    func_8006C9BC(0xDC);
    n = func_80055904();
    i = (arg0 != 0) ? 0 : -1;
    func_800277B4(0, arg0);
    while (1) {
        func_8000E100();
        sp10 = beginFrameDl();
        func_8006C3A4(&sp10);
        func_80063A10(&sp10, D_800892E8[0], 0xFF);
        func_80063A10(&sp10, D_800892E8[3], 0xFF);
        func_80063A10(&sp10, D_800892E8[6], 0xFF);
        drawOptionMenu(&sp10, n, i);
        func_8006C0D8(sp10);
        if (arg0 != 0 && func_80027828(0)) {
            func_800277B4(0, arg0);
            if (++i > n) {
                ret = 1;
                break;
            }
        }
if (func_80048C68()) { if ((func_8000E2E0() & 0x8000) || (func_8000E2E0() & 0x4000)) { ret = 0; break; } if (func_8000E2E0() & 0x1000) { ret = 1; break; } } }
    func_8006C2F0();
    func_800526AC(D_800892E8);
    if (arg0 != 0) {
        func_80035E04();
    }
    setMenuButtonLatch(1);
    return ret;
}

