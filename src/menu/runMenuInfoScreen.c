#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 unk0; void *anim; u8 pad8[0xB]; u8 id; u8 pad14[4]; f32 x; f32 y; f32 z; u8 pad24[0x20]; f32 rot; u8 pad48[0x38]; } Obj;
extern Icon menuInfoIcons[];
extern u8 menuButtonLatch;
extern Vec cameras;
extern Vec infoPosB;
s32 func_80028670(void);
void func_8006BF10(s32);
u8 moveMenuCursor(s16 *, Info **, s32, s32);
void func_80052618(Icon *);
s16 func_80050950(u8);
void func_8005368C(void);
void func_80054A64(void);
void func_80054F58(void);
void func_8005509C(Obj *);
void func_800551A4(Obj *);
void func_80054BD8(void);
void func_80003B3C(Obj *, s32);
Cmd *beginFrameDl(void);
void func_8006C494(Cmd **);
void func_8006C3A4(Cmd **);
void emitCameraMatrices(Cmd **, s32, s32, f32 *, s32, s32, f32);
void func_80063A10(Cmd **, s16, u8);
void func_80051DD8(Cmd **, s16, s16, s16, s16);
void func_80001F70(Cmd **, Obj *);
void func_800564D0(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
s32 func_80028820(s32, u16);
s32 func_8002882C(u16);
void func_80027870(s32);
void func_80052728(Cmd **, s32);
u16 func_8006CA34(s32);
void drawText(Cmd **, s16, s16, s32, s32);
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

static inline void setA(s32 x, s32 y, s32 z) { cameras.x = x; cameras.y = y; cameras.z = z; }
static inline void setB(s32 x, s32 y, s32 z) { infoPosB.x = x; infoPosB.y = y; infoPosB.z = z; }
static inline u8 ready(void) {
    if (menuButtonLatch != 0) {
        if (!(func_8006E530() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Runs the info screen for the menu entry at *index: draws the entry's text and model and scrolls through the list with the stick. Returns 1 when the player picks the entry, 0 when they back out, -altExit on the third button, and exits the loop when the list is done. */
s32 runMenuInfoScreen(s16 index) {
    Obj obj;
    Info *entry;
    Cmd *g;
    f32 scale = 1.0f;
    s16 scroll;
    f32 angle;
    u8 altExit;
    s16 count;
    s16 alpha;
    s32 textTable;

    textTable = func_80028670();
    func_8006BF10(1);
    func_80052618(menuInfoIcons);
    angle = 0.0f;
    altExit = index == 2;
    index = 0;
    scroll = 0;
    count = func_80050950(0);
    moveMenuCursor(&index, &entry, 1, 0);
    while (1) {
        alpha = 0xFF;
        func_8005368C();
        func_80054A64();
        func_80054F58();
        obj.id = entry->m0;
        func_8005509C(&obj);
        func_80003B3C(&obj, 1);
        setA(0, entry->m8, entry->mA);
        setB(0, entry->mC, 0);
        while (1) {
            angle += 1.0f;
            if (angle >= 360.0f) {
                angle -= 360.0f;
            }
            obj.rot += 1.0f;
            g = beginFrameDl();
            func_8006C494(&g);
            func_8006C3A4(&g);
            emitCameraMatrices(&g, 0, 0, &scale, 0, 0, 60.0f);
            func_80063A10(&g, menuInfoIcons[0].id, 0xFF);
            func_80063A10(&g, menuInfoIcons[1].id, 0xFF);
            func_80063A10(&g, menuInfoIcons[2].id, 0xFF);
            func_80051DD8(&g, menuInfoIcons[3].id, count, menuInfoIcons[4].id, index);
            PKT(0xED0A8164, 0x1C02E8);
            func_80001F70(&g, &obj);
            if (alpha >= 0xA) {
                alpha -= 0xA;
                func_800564D0(&g, 0x2A, 0x59, 0x70, 0xBA, 0x1E, 0x1E, 0xFF, alpha / 2);
            }
            PKT(0xED000000, 0x5003C0);
            func_80027870(func_80028820(textTable, entry->m10));
            PKT(0xED000000, 0x5003C0);
            func_80052728(&g, 0x170);
            drawText(&g, (0xA7 - func_8006CA34(func_8002882C(entry->mE))) / 2 + 0x29, 0x52, func_8002882C(entry->mE), 0);
            func_8006C9A0(0x54, 0x74, 0xFE);
            func_8006C9BC(~alpha);
            func_80051ED8(&g, func_80028820(textTable, entry->m10), &scroll, 0x79, 0x59, 0x99, 0x54);
            func_8006C0D8(g);
            if (ready()) {
                if (func_8000E2E0() & 0x1000) {
                    func_8000D014(7, 0, 0);
                    menuButtonLatch = 1;
                    func_8006C2F0();
                    func_800286B8(textTable);
                    func_800551A4(&obj);
                    func_800526AC(menuInfoIcons);
                    func_80054BD8();
                    return 1;
                }
                if (func_8000E2E0() & 0x8000) {
                    func_8000D014(7, 0, 0);
                    menuButtonLatch = 1;
                    func_8006C2F0();
                    func_800286B8(textTable);
                    func_800551A4(&obj);
                    func_800526AC(menuInfoIcons);
                    func_80054BD8();
                    return 0;
                }
                if (func_8000E2E0() & 0x4000) {
                    func_8000D014(7, 0, 0);
                    menuButtonLatch = 1;
                    func_8006C2F0();
                    func_800286B8(textTable);
                    func_800551A4(&obj);
                    func_800526AC(menuInfoIcons);
                    func_80054BD8();
                    return -altExit;
                }
            }
            if (moveMenuCursor(&index, &entry, 0, 0)) {
                func_800551A4(&obj);
                func_80046958();
                scroll = 0;
                break;
            }
        }
    }
}
