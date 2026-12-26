#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info;
typedef struct { s16 id; s16 pad[2]; } Item;
typedef struct { u8 pad[0x44]; f32 m44; } Body;
typedef struct { u8 pad[0xBC8]; Body *mBC8; } Disp;
extern Item D_80089DD4[];
extern s16 D_80089DF2;
extern u8 D_8008AC2A;
typedef struct { f32 x, y, z; } Vec;
extern Vec D_8009C470;
extern Vec D_8009C47C;
s32 func_8002864C(void);
void func_8006BF10(s32);
u8 func_80050A0C(s16 *, Info **, s32, s32);
void func_80052618(void *);
s16 func_80050950(u8);
void func_800277B4(s16, s16);
void func_8005368C(void);
void func_80054A64(void);
void func_80054F58(void);
Disp *func_8001D940(u16);
void func_800536B0(Disp *, u16, s32);
void func_80053B7C(Disp *, u16);
void func_80003B3C(Body *, s32);
Cmd *func_8006C058(void);
void func_8006C494(Cmd **);
void func_8006C3A4(Cmd **);
void func_8005010C(Cmd **, s32, s32, f32 *, s32, s32, f32);
void func_80063A10(Cmd **, s16, u8);
void func_80051DD8(Cmd **, s16, s16, s16, s16);
void func_80050538(Cmd **, Disp *);
void func_800564D0(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
s32 func_80028820(s32, u16);
void func_80027870(s32);
void func_80052728(Cmd **, s32);
u16 func_8006CA34(s32);
void func_8006DB84(Cmd **, s16, s16, s32, s32);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
void func_80051ED8(Cmd **, s32, s16 *, u16, u16, u16, s16);
u8 func_80050EC4(Cmd **);
void func_8006C0D8(Cmd *);
s32 func_8006E530(void);
u16 func_8000E2E0(void);
void func_8000D014(u16, void *, u16);
void func_8006C2F0(void);
void func_8001D9B0(Disp *);
void func_800286B8(s32);
void func_800526AC(void *);
void func_80046958(void);
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (b); }

static inline void setA(s32 x, s32 y, s32 z) { D_8009C470.x = x; D_8009C470.y = y; D_8009C470.z = z; }
static inline void setB(s32 x, s32 y, s32 z) { D_8009C47C.x = x; D_8009C47C.y = y; D_8009C47C.z = z; }
static inline u8 ready(void) {
    if (D_8008AC2A != 0) {
        if (func_8006E530() & 0xD000) {
            return 0;
        }
        D_8008AC2A = 0;
    }
    return 1;
}

s32 func_80051294(s16 arg0) {
    Info *info;
    Cmd *g;
    f32 scale = 1.0f;
    s16 pos;
    u8 flag = 0;
    u8 mode = 0;
    u8 done;
    s16 cnt;
    s16 alpha;
    u16 pad;
    s32 text;
    Disp *disp;

    if (arg0 == 1) {
        flag = arg0;
    } else if (arg0 == 2) {
        mode = 1;
    }
    pos = 0;
    text = func_8002864C();
    func_8006BF10(1);
    arg0 = 0;
    func_80050A0C(&arg0, &info, 1, 1);
    func_80052618(D_80089DD4);
    done = 0;
    cnt = func_80050950(1);
    func_800277B4(1, 4);
    func_800277B4(0, 0xA);
    while (1) {
        alpha = 0xFF;
        func_8005368C();
        func_80054A64();
        func_80054F58();
        disp = func_8001D940(info->m0);
        func_800536B0(disp, info->m4, 1);
        func_80053B7C(disp, info->m2);
        disp->mBC8->m44 = 180.0f;
        func_80003B3C(disp->mBC8, 1);
        setA(info->m6, info->m8, info->mA);
        setB(0, info->mC, 0);
        while (1) {
            g = func_8006C058();
            func_8006C494(&g);
            func_8006C3A4(&g);
            func_8005010C(&g, 0, 0, &scale, 0, 0, 60.0f);
            func_80063A10(&g, D_80089DD4[0].id, 0xFF);
            func_80063A10(&g, D_80089DD4[1].id, 0xFF);
            func_80063A10(&g, D_80089DD4[2].id, 0xFF);
            func_80051DD8(&g, D_80089DD4[3].id, cnt, D_80089DD4[4].id, arg0);
            PKT(0xED0A8164, 0x1C02E8);
            func_80050538(&g, disp);
            if (alpha >= 0xA) {
                alpha -= 0xA;
                func_800564D0(&g, 0x2A, 0x59, 0x70, 0xBA, 0x1E, 0x1E, 0xFF, alpha / 2);
            }
            func_80027870(func_80028820(text, info->m10));
            PKT(0xED000000, 0x5003C0);
            if (flag) {
                func_80052728(&g, 0x819);
            } else {
                func_80052728(&g, 0x16B);
            }
            func_8006DB84(&g, (0xA7 - func_8006CA34(func_80028820(text, info->mE))) / 2 + 0x29, 0x52, func_80028820(text, info->mE), 0);
            func_8006C9A0(0x54, 0x74, 0xFE);
            func_8006C9BC(~alpha);
            if (flag) {
                func_80063A10(&g, D_80089DF2, 0xFF);
            } else {
                func_80051ED8(&g, func_80028820(text, info->m10), &pos, 0x79, 0x59, 0x99, 0x54);
                PKT(0xED000000, 0x5003C0);
            }
            if (flag) {
                done = func_80050EC4(&g);
            }
            func_8006C0D8(g);
            if (ready()) {
                pad = func_8000E2E0();
                if ((func_8000E2E0() & 0x1000) || done) {
                    func_8000D014(7, 0, 0);
                    D_8008AC2A = 1;
                    func_8006C2F0();
                    func_8001D9B0(disp);
                    func_800286B8(text);
                    func_800526AC(D_80089DD4);
                    func_80046958();
                    return 1;
                }
                if (func_8000E2E0() & 0xC000) {
                    func_8000D014(7, 0, 0);
                    D_8008AC2A = 1;
                    func_8006C2F0();
                    func_8001D9B0(disp);
                    func_800286B8(text);
                    func_800526AC(D_80089DD4);
                    func_80046958();
                    if (mode) {
                        return pad;
                    }
                    return 0;
                }
            }
            if (!flag && func_80050A0C(&arg0, &info, 0, 1)) {
                func_8001D9B0(disp);
                pos = 0;
                func_80046958();
                break;
            }
        }
    }
}

