#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    union {
        struct Msg *subs;
        u8 b[4];
    } u;
} Msg;
extern Msg D_8008A4E8[];
extern Msg D_8008A894;
extern Msg D_8008AB28[];
extern s16 D_8008AC28;
extern u8 D_8008AC2A;
extern u8 D_800A9868;
extern u8 D_800BADD8;
void func_80027324(void);
u16 func_80027394(void);
void func_800273AC(s16);
s8 func_8003B1A8(s32);
void func_80046910(u8);
void func_80046A34(s8);
s8 func_80047CF8(Msg *, u8, s32);
u8 func_80049870(void);
s8 func_8004F214(s16);
u8 func_8004F908(void);
void func_80050E74(void);
void func_8005200C(void);
void func_80052D28(s16, s16);

u8 func_80049960(s32 arg0, u8 arg1, s16 *arg2) {
    s16 i = D_800A9868;
    u8 n = D_800BADD8;
    u8 called = 0;
    s16 r;
    s32 k;

    func_80046A34(1);
    if (D_8008AB28[n].unk4 != 0 && i == 0) {
        func_80047CF8(&D_8008AB28[n], 1, 0);
        func_80046A34(1);
    }
    if (!func_80049870()) {
        return 0;
    }
    func_80027324();
loop:
    if (D_8008AB28[n].u.subs[i].unk4 != 0 && D_8008AB28[n].u.subs[i].unk8 != 0) {
        if (D_8008AB28[n].u.subs[i].flags & 0x80) {
            func_80047CF8(&D_8008AB28[n].u.subs[i], arg1, 0);
            func_8004F214(i);
        } else {
            func_80046910(D_8008AB28[n].u.subs[i].u.b[3]);
            if (D_8008AB28[n].u.subs[i].flags & 0x60) {
                r = func_80047CF8(&D_8008AB28[n].u.subs[i], arg1, 1);
            } else {
                if (called) {
                    func_8003B1A8(2);
                }
                called = 1;
                r = func_80047CF8(&D_8008AB28[n].u.subs[i], arg1, 3);
            }
            if (r == 0) {
                func_80052D28(0, n);
                D_8008AC2A = 1;
                func_80046A34(1);
                return 0;
            }
            if (r == 1) {
                if (func_80027394()) {
                    switch (D_8008AC28) { case 0: k = n*2; break; case 1: k = n*2+1; break; case -1: default: k = -1; break; }
                    if (k != -1 && D_8008A4E8[k].unk4 != 0 && D_8008A4E8[k].unk8 != 0) {
                        func_80047CF8(&D_8008A4E8[k], 1, 0);
                    }
                    func_80052D28(1, n);
                } else {
                    k = n * 2 + 1;
                    if (D_8008AC28 == 2 && D_8008A4E8[k].unk4 != 0 && D_8008A4E8[k].unk8 != 0) {
                        func_80047CF8(&D_8008A4E8[k], 1, 0);
                    }
                    func_80050E74();
                }
                D_8008AC2A = 1;
                func_80046A34(1);
                return 0;
            }
            if (r == 2) {
                r = func_8004F214(i);
                func_8004F908();
                if (r & 8) {
                    i++;
                    (*arg2)++;
                    func_80046A34(0);
                    func_80047CF8(&D_8008AB28[n].u.subs[i], arg1, 0);
                }
                if (r & 4) {
                    D_8008AC2A = 1;
                    func_80046A34(1);
                    func_8005200C();
                    D_8008AC2A = 1;
                    func_80047CF8(&D_8008A894, 1, 1);
                    D_8008AC2A = 1;
                    func_80046A34(1);
                    return 0;
                }
                if (r & 2) {
                    func_80052D28(2, n);
                    func_80046A34(1);
                    D_800BADD8 = n + 1;
                    D_800A9868 = 0;
                    D_8008AC2A = 1;
                    return *arg2 == i;
                }
            }
            func_800273AC(func_80027394());
        }
        (*arg2)++;
        i++;
        if (!(D_8008AB28[n].u.subs[i].flags & 0xE0)) {
            D_800A9868 = i;
        }
        func_80046A34(0);
        goto loop;
    }
    D_8008AC2A = 1;
    return 0;
}

