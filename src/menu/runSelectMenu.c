#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info;
typedef struct { s16 id; s16 pad[2]; } Item;
typedef struct { u8 pad[0x44]; f32 m44; } Body;
typedef struct { u8 pad[0xBC8]; Body *mBC8; } Disp;
extern Item selectMenuItems[];
extern s16 D_80089DF2;
extern u8 menuButtonLatch;
typedef struct { f32 x, y, z; } Vec;
extern Vec cameras;
extern Vec infoPosB;
s32 func_8002864C(void);
void func_8006BF10(s32);
u8 moveMenuCursor(s16 *, Info **, s32, s32);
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
Cmd *beginFrameDl(void);
void func_8006C494(Cmd **);
void func_8006C3A4(Cmd **);
void emitCameraMatrices(Cmd **, s32, s32, f32 *, s32, s32, f32);
void func_80063A10(Cmd **, s16, u8);
void func_80051DD8(Cmd **, s16, s16, s16, s16);
void func_80050538(Cmd **, Disp *);
void func_800564D0(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
s32 func_80028820(s32, u16);
void func_80027870(s32);
void func_80052728(Cmd **, s32);
u16 func_8006CA34(s32);
void drawText(Cmd **, s16, s16, s32, s32);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
void func_80051ED8(Cmd **, s32, s16 *, u16, u16, u16, s16);
u8 runSelectMenuIntro(Cmd **);
void func_8006C0D8(Cmd *);
s32 func_8006E530(void);
u16 func_8000E2E0(void);
void func_8000D014(u16, void *, u16);
void func_8006C2F0(void);
void func_8001D9B0(Disp *);
void func_800286B8(s32);
void func_800526AC(void *);
void func_80046958(void);
#define PKT(cur, a, b) { Cmd *p = cur++; p->w0 = (a); p->w1 = (b); }

static inline void setA(s32 x, s32 y, s32 z) { cameras.x = x; cameras.y = y; cameras.z = z; }
static inline void setB(s32 x, s32 y, s32 z) { infoPosB.x = x; infoPosB.y = y; infoPosB.z = z; }
static inline u8 ready(void) {
    if (menuButtonLatch != 0) {
        if (func_8006E530() & 0xD000) {
            return 0;
        }
        menuButtonLatch = 0;
    }
    return 1;
}

/* Runs the select menu until the player confirms or cancels. arg0 == 1 shows the icon from
 * D_80089DF2 instead of the item list; arg0 == 2 returns the pressed buttons on confirm.
 * Returns 1 when a choice ends the menu, else the pressed buttons (arg0 == 2) or 0. */
s32 runSelectMenu(s16 arg0) {
    Info *item;
    Cmd *dl;
    f32 scale = 1.0f;
    s16 scrollPos;
    u8 iconMode = 0;
    u8 returnPad = 0;
    u8 finished;
    s16 count;
    s16 fade;
    u16 pressed;
    s32 textHandle;
    Disp *dispObj;

    if (arg0 == 1) {
        iconMode = arg0;
    } else if (arg0 == 2) {
        returnPad = 1;
    }
    scrollPos = 0;
    textHandle = func_8002864C();
    func_8006BF10(1);
    arg0 = 0;
    moveMenuCursor(&arg0, &item, 1, 1);
    func_80052618(selectMenuItems);
    finished = 0;
    count = func_80050950(1);
    func_800277B4(1, 4);
    func_800277B4(0, 0xA);
    while (1) {
        fade = 0xFF;
        func_8005368C();
        func_80054A64();
        func_80054F58();
        dispObj = func_8001D940(item->m0);
        func_800536B0(dispObj, item->m4, 1);
        func_80053B7C(dispObj, item->m2);
        dispObj->mBC8->m44 = 180.0f;
        func_80003B3C(dispObj->mBC8, 1);
        setA(item->m6, item->m8, item->mA);
        setB(0, item->mC, 0);
        while (1) {
            dl = beginFrameDl();
            func_8006C494(&dl);
            func_8006C3A4(&dl);
            emitCameraMatrices(&dl, 0, 0, &scale, 0, 0, 60.0f);
            func_80063A10(&dl, selectMenuItems[0].id, 0xFF);
            func_80063A10(&dl, selectMenuItems[1].id, 0xFF);
            func_80063A10(&dl, selectMenuItems[2].id, 0xFF);
            func_80051DD8(&dl, selectMenuItems[3].id, count, selectMenuItems[4].id, arg0);
            PKT(dl, 0xED0A8164, 0x1C02E8);
            func_80050538(&dl, dispObj);
            if (fade >= 0xA) {
                fade -= 0xA;
                func_800564D0(&dl, 0x2A, 0x59, 0x70, 0xBA, 0x1E, 0x1E, 0xFF, fade / 2);
            }
            func_80027870(func_80028820(textHandle, item->m10));
            PKT(dl, 0xED000000, 0x5003C0);
            if (iconMode) {
                func_80052728(&dl, 0x819);
            } else {
                func_80052728(&dl, 0x16B);
            }
            drawText(&dl, (0xA7 - func_8006CA34(func_80028820(textHandle, item->mE))) / 2 + 0x29, 0x52, func_80028820(textHandle, item->mE), 0);
            func_8006C9A0(0x54, 0x74, 0xFE);
            func_8006C9BC(~fade);
            if (iconMode) {
                func_80063A10(&dl, D_80089DF2, 0xFF);
            } else {
                func_80051ED8(&dl, func_80028820(textHandle, item->m10), &scrollPos, 0x79, 0x59, 0x99, 0x54);
                PKT(dl, 0xED000000, 0x5003C0);
            }
            if (iconMode) {
                finished = runSelectMenuIntro(&dl);
            }
            func_8006C0D8(dl);
            if (ready()) {
                pressed = func_8000E2E0();
                if ((func_8000E2E0() & 0x1000) || finished) {
                    func_8000D014(7, 0, 0);
                    menuButtonLatch = 1;
                    func_8006C2F0();
                    func_8001D9B0(dispObj);
                    func_800286B8(textHandle);
                    func_800526AC(selectMenuItems);
                    func_80046958();
                    return 1;
                }
                if (func_8000E2E0() & 0xC000) {
                    func_8000D014(7, 0, 0);
                    menuButtonLatch = 1;
                    func_8006C2F0();
                    func_8001D9B0(dispObj);
                    func_800286B8(textHandle);
                    func_800526AC(selectMenuItems);
                    func_80046958();
                    if (returnPad) {
                        return pressed;
                    }
                    return 0;
                }
            }
            if (!iconMode && moveMenuCursor(&arg0, &item, 0, 1)) {
                func_8001D9B0(dispObj);
                scrollPos = 0;
                func_80046958();
                break;
            }
        }
    }
}

