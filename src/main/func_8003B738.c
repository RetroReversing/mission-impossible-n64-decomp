#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000E100(void);
u16 func_8000E2E0(void);
s32 func_80027828(s32);
void func_80033204(s32);
void func_80033270(s32);
s32 func_800333FC(void);
void func_80047B04(s32);
void func_80048C1C(s8);
s32 func_80048C68(void);
void func_80063520(s16);
void func_800638FC(s16, s16, s16);
s32 func_800277B4(s32, s16);
s32 func_800332D4(s32 *);
s32 func_80056300(s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80062E84(s32 *);
s32 func_80063480(s32);
s32 func_80063A10(s32 *, s32, s32);
s32 func_8006BF10(s32);
s32 func_8006C058(void);
s32 func_8006C0D8(s32);
s32 func_8006C2F0(void);
s32 func_8006C3A4(s32 *);

void func_8003B738(s16 arg0, s16 arg1, u8 arg2, s16 arg3, u16 arg4) {
    s32 sp28;
    s16 var_s2;
    s32 temp_s0;
    s32 temp_v0;
    s16 var_s0;
    s32 var_s1;

    var_s2 = arg0;
    var_s1 = 1;
    if (arg0 == 0xFA) {
        do {
var_s0 = var_s2;
            temp_s0 = var_s0;
            func_80063480(temp_s0);
            func_800638FC((s16) temp_s0, arg3, (s16) arg4);
            sp28 = func_8006C058();
            func_8006BF10(5);
            func_8006C3A4(&sp28);
            func_80063A10(&sp28, temp_s0, 0xFF);
            func_80056300(&sp28, 0, 0, 0x140, 0x23, 0, 0, 0, 0xFF);
            func_80056300(&sp28, 0, 0xCD, 0x140, 0xF0, 0, 0, 0, 0xFF);
            func_80047B04((s32) &sp28);
            func_80062E84(&sp28);
            func_8006C0D8(sp28);
            func_8006C2F0();
            temp_v0 = var_s1 << 0x18;
            var_s1 += 1;
            if (temp_v0 != 0) {
                var_s2 += 1;
                var_s1 = 0;
            }
        } while (var_s2 < 0x113);
        while (1) {
            if (func_800333FC() & 0xFF) {
                sp28 = func_8006C058();
                func_8006C3A4(&sp28);
                func_800332D4(&sp28);
                func_8006C0D8(sp28);
            } else {
                break;
            }
        }
    } else {
        func_80063480((s32) var_s2);
        func_800638FC(var_s2, arg3, (s16) arg4);
        func_800277B4(0, arg1);
        func_80033204(0xF);
        func_80048C1C(1);
        for (;;) {
            func_8000E100();
            sp28 = func_8006C058();
            func_8006C3A4(&sp28);
            func_80063A10(&sp28, (s32) var_s2, 0xFF);
            func_800332D4(&sp28);
            func_8006C0D8(sp28);
            if (!(func_80027828(0) & 0xFF)) {
                if (!(func_80048C68() & 0xFF) || !(func_8000E2E0() & 0x1000) || !(arg2)) {
                    continue;
                }
            }
            break;
        }
        func_80033270(5);
        while (1) {
            if (func_800333FC() & 0xFF) {
                sp28 = func_8006C058();
                func_8006C3A4(&sp28);
                func_80063A10(&sp28, (s32) var_s2, 0xFF);
                func_800332D4(&sp28);
                func_8006C0D8(sp28);
            } else {
                break;
            }
        }
        func_8006C2F0();
        func_80063520(var_s2);
        func_80048C1C(1);
    }
}

