#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000E100(void);
u16 func_8000E2E0(void);
u8 func_80027828(s16);
s32 func_80028694(void);
void func_800286B8(s32);
s32 func_80035DCC(void);
void setMenuButtonLatch(s8);
u8 func_80048C68(void);
void func_800277B4(s16, s16);
s32 func_8003BA38(s32 *, s32, s16 *, s16 *, u8 *);
s32 func_80052618(s32 *);
s32 func_800526AC(s32 *);
s32 beginFrameDl(void);
s32 func_8006C0D8(s32);
s32 func_8006C2F0(void);
s32 func_8006C3A4(s32 *);
s32 func_8006E35C(s32);
extern s32 D_80089314;

s8 func_8003B1A8(s16 arg0) {
    s32 sp18;
    s16 sp1C;
    s16 sp1E;
    u8 sp20;
    s32 h;
    s16 old;
    s8 ret;

    h = func_80028694();
    sp1C = 0;
    sp1E = 0;
    sp20 = 0;
    func_80052618(&D_80089314);
    func_8006E35C(func_80035DCC());
    func_800277B4(2, 500);
    while (1) {
        sp18 = beginFrameDl();
        func_8006C3A4(&sp18);
        old = sp1E;
        func_8003BA38(&sp18, h, &sp1C, &sp1E, &sp20);
        func_8006C0D8(sp18);
        func_8000E100();
        if (func_80048C68()) {
            if (func_8000E2E0() & 0x1000) { ret = 1; break; }
            if (func_8000E2E0() & 0x8000) { ret = 0; break; }
            if (func_8000E2E0() & 0x4000) { ret = (arg0 == 2) ? -1 : 0; break; }
        }
        if (old != sp1E) {
            func_800277B4(2, 500);
        } else if (func_80027828(2)) {
            ret = 0;
            break;
        }
    }
    sp1C = 5;
    while (sp20 >= 0x33) {
        sp18 = beginFrameDl();
        func_8006C3A4(&sp18);
        func_8003BA38(&sp18, h, &sp1C, &sp1E, &sp20);
        func_8006C0D8(sp18);
    }
    func_8006C2F0();
    setMenuButtonLatch(1);
    func_800526AC(&D_80089314);
    func_800286B8(h);
    return ret;
}

