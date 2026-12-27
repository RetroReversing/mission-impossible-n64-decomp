#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 id; s16 a; s16 b; } Model;
typedef struct { u16 title; u16 pad2[2]; } Title;
extern Model menuScreenModels[];
extern Title menuTitles[];
extern u8 lastMenuSel;
s32 func_80028694(void);
void func_80063480(s16);
void func_800638FC(s16, s16, s16);
void func_800277B4(s32, s32);
void startFadeIn(s32);
void func_8000E100(void);
s32 beginFrameDl(void);
void func_8006C3A4(s32 *);
void func_80063A10(s32 *, s16, u8);
s32 func_80035DCC(void);
s32 func_80035E34(void);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
s32 func_80028820(s32, s32);
s32 func_8006CA34(s32);
s32 drawText(s32 *, s16, s32, s32, s32);
s32 func_8006E35C(s32);
void updateFade(s32 *);
void func_8006C0D8(s32);
u8 func_80027828(s32);
s32 func_8000E2E0(void);
void func_8000D014(s32, s32, s32);
void startFadeOut(s32);
u8 isFadeActive(void);
void func_8006C2F0(void);
void func_800286B8(s32);
void func_80063520(s16);

static inline void drawTitle(s32 *gfx, s32 text) {
    s32 width;
    s32 room;

    func_8006E35C(func_80035E34());
    func_8006C9BC(0xC8);
    func_8006C9A0(0x37, 0x58, 0xF9);
    width = func_8006CA34(text);
    room = 0x109;
    drawText(gfx, (room - (width & 0xFFFF)) / 2 + 0x1B, 0x2D, text, 0);
    func_8006E35C(func_80035DCC());
}

static inline void loadModels(Model *list) {
    s16 i;

    for (i = 0; list[i].id != 0; i++) {
        func_80063480(list[i].id);
        func_800638FC(list[i].id, list[i].a, list[i].b);
    }
}

static inline void freeModels(Model *list) {
    s16 i;

    for (i = 0; list[i].id != 0; i++) {
        func_80063520(list[i].id);
    }
}

/* Shows the menu title screen: the title text for the current menu entry with the menu models, fading in, holding until a button press, then fading out. variant picks the extra model after the first seven, slot picks the entry model. */
void runMenuTitleScreen(s16 variant, s16 slot) {
    s32 dl;
    s32 textTable;

    textTable = func_80028694();
    loadModels(menuScreenModels);
    func_800277B4(0, 5);
    startFadeIn(0xF);
    do {
        func_8000E100();
        dl = beginFrameDl();
        func_8006C3A4(&dl);
        func_80063A10(&dl, menuScreenModels[5].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[6].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[slot].id, 0xFF);
        func_8006E35C(func_80035E34());
        func_8006C9BC(0xC8);
        func_8006C9A0(0x37, 0x58, 0xF9);
        drawTitle(&dl, func_80028820(textTable, menuTitles[lastMenuSel].title));
        func_8006E35C(func_80035DCC());
        updateFade(&dl);
        func_8006C0D8(dl);
    } while (!func_80027828(0) && !(func_8000E2E0() & 0x1000));
    func_800277B4(0, 0x14);
    func_8000D014(0x4B, 0, 0);
    do {
        func_8000E100();
        dl = beginFrameDl();
        func_8006C3A4(&dl);
        func_80063A10(&dl, menuScreenModels[5].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[6].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[slot].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[variant + 7].id, 0xFF);
        drawTitle(&dl, func_80028820(textTable, menuTitles[lastMenuSel].title));
        updateFade(&dl);
        func_8006C0D8(dl);
    } while (!func_80027828(0) && !(func_8000E2E0() & 0x1000));
    startFadeOut(5);
    while (isFadeActive()) {
        dl = beginFrameDl();
        func_8006C3A4(&dl);
        func_80063A10(&dl, menuScreenModels[5].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[6].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[slot].id, 0xFF);
        func_80063A10(&dl, menuScreenModels[variant + 7].id, 0xFF);
        drawTitle(&dl, func_80028820(textTable, menuTitles[lastMenuSel].title));
        updateFade(&dl);
        func_8006C0D8(dl);
    }
    func_8006C2F0();
    func_800286B8(textTable);
    freeModels(menuScreenModels);
}
