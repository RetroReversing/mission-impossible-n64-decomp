#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 unk0; void *anim; u8 pad8[0xB]; u8 id; u8 pad14[4]; f32 x; f32 y; f32 z; u8 pad24[0x20]; f32 rot; u8 pad48[0x38]; } Obj;
extern Icon D_80089E00[];
extern u8 D_8008AC2A;
extern Vec D_8009C470;
extern Vec D_8009C47C;
s32 func_80028670(void);
void func_8006BF10(s32);
u8 func_80050A0C(s16 *, Info **, s32, s32);
void func_80052618(Icon *);
s16 func_80050950(u8);
void func_8005368C(void);
void func_80054A64(void);
void func_80054F58(void);
void func_8005509C(Obj *);
void func_800551A4(Obj *);
void func_80054BD8(void);
void func_80003B3C(Obj *, s32);
Cmd *func_8006C058(void);
void func_8006C494(Cmd **);
void func_8006C3A4(Cmd **);
void func_8005010C(Cmd **, s32, s32, f32 *, s32, s32, f32);
void func_80063A10(Cmd **, s16, u8);
void func_80051DD8(Cmd **, s16, s16, s16, s16);
void func_80001F70(Cmd **, Obj *);
void func_800564D0(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
s32 func_80028820(s32, u16);
s32 func_8002882C(u16);
void func_80027870(s32);
void func_80052728(Cmd **, s32);
u16 func_8006CA34(s32);
void func_8006DB84(Cmd **, s16, s16, s32, s32);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
void func_80051ED8(Cmd **, s32, s16 *, u16, u16, u16, s16);
void func_8006C0D8(Cmd *);
u16 func_8006E530(void);
u16 func_8000E2E0(void);
void func_8000D014(u16, void *, u16);
void func_8006C2F0(void);
void func_800286B8(s32);
void func_800526AC(Icon *);
void func_80046958(void);
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (b); }

static inline void setA(s32 x, s32 y, s32 z) { D_8009C470.x = x; D_8009C470.y = y; D_8009C470.z = z; }
static inline void setB(s32 x, s32 y, s32 z) { D_8009C47C.x = x; D_8009C47C.y = y; D_8009C47C.z = z; }
static inline u8 ready(void) {
    if (D_8008AC2A != 0) {
        if (!(func_8006E530() & 0xD000)) {
            D_8008AC2A = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

s32 func_8005186C(s16 arg0) {
    Obj obj;
    Info *info;
    Cmd *g;
    f32 scale = 1.0f;
    s16 pos;
    f32 angle;
    u8 flag;
    s16 cnt;
    s16 alpha;
    s32 text;

    text = func_80028670();
    func_8006BF10(1);
    func_80052618(D_80089E00);
    angle = 0.0f;
    flag = arg0 == 2;
    arg0 = 0;
    pos = 0;
    cnt = func_80050950(0);
    func_80050A0C(&arg0, &info, 1, 0);
    while (1) {
        alpha = 0xFF;
        func_8005368C();
        func_80054A64();
        func_80054F58();
        obj.id = info->m0;
        func_8005509C(&obj);
        func_80003B3C(&obj, 1);
        setA(0, info->m8, info->mA);
        setB(0, info->mC, 0);
        while (1) {
            angle += 1.0f;
            if (angle >= 360.0f) {
                angle -= 360.0f;
            }
            obj.rot += 1.0f;
            g = func_8006C058();
            func_8006C494(&g);
            func_8006C3A4(&g);
            func_8005010C(&g, 0, 0, &scale, 0, 0, 60.0f);
            func_80063A10(&g, D_80089E00[0].id, 0xFF);
            func_80063A10(&g, D_80089E00[1].id, 0xFF);
            func_80063A10(&g, D_80089E00[2].id, 0xFF);
            func_80051DD8(&g, D_80089E00[3].id, cnt, D_80089E00[4].id, arg0);
            PKT(0xED0A8164, 0x1C02E8);
            func_80001F70(&g, &obj);
            if (alpha >= 0xA) {
                alpha -= 0xA;
                func_800564D0(&g, 0x2A, 0x59, 0x70, 0xBA, 0x1E, 0x1E, 0xFF, alpha / 2);
            }
            PKT(0xED000000, 0x5003C0);
            func_80027870(func_80028820(text, info->m10));
            PKT(0xED000000, 0x5003C0);
            func_80052728(&g, 0x170);
            func_8006DB84(&g, (0xA7 - func_8006CA34(func_8002882C(info->mE))) / 2 + 0x29, 0x52, func_8002882C(info->mE), 0);
            func_8006C9A0(0x54, 0x74, 0xFE);
            func_8006C9BC(~alpha);
            func_80051ED8(&g, func_80028820(text, info->m10), &pos, 0x79, 0x59, 0x99, 0x54);
            func_8006C0D8(g);
            if (ready()) {
                if (func_8000E2E0() & 0x1000) {
                    func_8000D014(7, 0, 0);
                    D_8008AC2A = 1;
                    func_8006C2F0();
                    func_800286B8(text);
                    func_800551A4(&obj);
                    func_800526AC(D_80089E00);
                    func_80054BD8();
                    return 1;
                }
                if (func_8000E2E0() & 0x8000) {
                    func_8000D014(7, 0, 0);
                    D_8008AC2A = 1;
                    func_8006C2F0();
                    func_800286B8(text);
                    func_800551A4(&obj);
                    func_800526AC(D_80089E00);
                    func_80054BD8();
                    return 0;
                }
                if (func_8000E2E0() & 0x4000) {
                    func_8000D014(7, 0, 0);
                    D_8008AC2A = 1;
                    func_8006C2F0();
                    func_800286B8(text);
                    func_800551A4(&obj);
                    func_800526AC(D_80089E00);
                    func_80054BD8();
                    return -flag;
                }
            }
            if (func_80050A0C(&arg0, &info, 0, 0)) {
                func_800551A4(&obj);
                func_80046958();
                pos = 0;
                break;
            }
        }
    }
}

