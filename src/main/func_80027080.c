#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_800025A8(void);
s32 func_800025C0(void);
u16 func_8000E2E0(void);
void func_800272B0(s32);
void func_800272E4(s32);
s32 func_80028584(void);
s32 func_8003C348(s32);
s32 func_8003D330(void);
u8 func_80041940(void);
void func_8004194C(s8);
s32 func_800431A0(void);
void func_80004244(s32, u16);
void func_8000D014(s32, s32, s32);
void func_80028528(void);
s32 func_800285A0(void);
s32 func_8006BEC4(void);
extern u8 D_800862B0;

s32 func_80027080(void) {
    s32 s0;
    s32 v;
    s32 a0;
    s32 v1;

    if (func_8003C348(0x10) & 0xFF) {
        return 0;
    }
    if (!(func_8000E2E0() & 0x8000)) {
        return 0;
    }
    if (func_800431A0() & 0xFF) {
        return 1;
    }
    if (D_800862B0 & 4) {
        func_8004194C(0);
        func_80028528();
        return 0;
    }
    if (func_80028584() & 0xFF) {
        if (func_800285A0() & 0xFF) {
            return 0;
        }
        v1 = func_8006BEC4() & 3;
        switch (v1) {
        case 0:
            a0 = 0x7D;
            break;
        case 1:
            a0 = 0x7E;
            break;
        case 2:
            a0 = 0x5F;
            break;
        default:
            a0 = 0;
            break;
        }
        v = a0 & 0xFFFF;
        if (v == 0) {
            return 0;
        }
        func_8000D014(v, func_8003D330(), 0);
        return 0;
    }
    if (D_800862B0 & 2) {
        if (func_800025A8() == 0) {
            return 0;
        }
        func_8004194C(0);
        func_800272B0(0);
        if (*(u16 *) ((s8 *) func_800025A8() + 0x6A) == 0xFFFF) {
            return 0;
        }
        s0 = func_800025A8();
        v = func_800025A8();
        func_80004244(s0, *(u16 *) ((s8 *) v + 0x6A));
        return 0;
    }
    if (!(D_800862B0 & 1)) {
        if (!(func_80041940() & 0xFF)) {
            return 2;
        }
    } else {
    if (func_800025C0() == 0) {
        return 0;
    }
    func_8004194C(0);
    func_800272E4(0);
    if (*(u16 *) ((s8 *) func_800025C0() + 0x6A) == 0xFFFF) {
        return 0;
    }
    s0 = func_800025C0();
    v = func_800025C0();
    func_80004244(s0, *(u16 *) ((s8 *) v + 0x6A));
    }
    return 0;
}

