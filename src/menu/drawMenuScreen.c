#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 a, b, c; } Tri;
typedef struct { u16 id; u8 flags; u8 pad[5]; } Item;
extern Tri mainMenuState[];
extern Tri D_80089BE0[];
extern Tri D_80089C18[];
extern Tri D_80089C50[];
extern Tri D_80089C8C;
extern Item D_8008A0B4[];
s32 beginFrameDl(void);
void func_8006C494(s32 *);
void func_8006C3A4(s32 *);
void func_80063A10(s32 *, s16, s32);
void func_80052728(s32 *, s32);
s32 func_800638FC(s16, s16, s16);
void func_8006C0D8(s32);
s32 func_8002882C(s32);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
u16 func_8006CA34(s32);
void drawText(s32 *, s16, s16, s32, s32);
u8 func_8000E000(void);
u8 func_8000E00C(void);
u8 func_8000EAC0(void);
u8 func_8000DA5C(void);

/* Draws the menu screen: the fixed header and two option lists, then one row per menu item with the selected row highlighted (arg0 is the selected index). */
void drawMenuScreen(u16 selected) {
    s32 dl;
    s16 i;
    s32 label;

    dl = beginFrameDl();
    func_8006C494(&dl);
    func_8006C3A4(&dl);
    func_80063A10(&dl, mainMenuState[0].a, 0xFF);
    func_80063A10(&dl, mainMenuState[1].a, 0xFF);
    func_80063A10(&dl, mainMenuState[2].a, 0xFF);
    func_80052728(&dl, 0x12B);
    for (i = 1; i <= func_8000E000(); i++) {
        func_800638FC(D_80089BE0[i].a, D_80089BE0[i].b, D_80089BE0[i].c);
        func_80063A10(&dl, D_80089BE0[i].a, 0xFF);
    }
    for (i = 1; i <= func_8000E00C(); i++) {
        func_800638FC(D_80089C18[i].a, D_80089C18[i].b, D_80089C18[i].c);
        func_80063A10(&dl, D_80089C18[i].a, 0xFF);
    }
    func_800638FC(D_80089C8C.a, D_80089C50[selected].b, D_80089C50[selected].c);
    func_80063A10(&dl, D_80089C8C.a, 0xFF);
    for (i = 0; i < D_8008A0B4[i].id; i++) {
        if (i == selected) {
            func_8006C9BC(0xFF);
            func_8006C9A0(0x14, 0x14, 0x50);
        } else {
            func_8006C9BC(0xC8);
            func_8006C9A0(0x5A, 0x5A, 0x96);
        }
        drawText(&dl, D_80089C50[i].b + (0x5D - func_8006CA34(func_8002882C(D_8008A0B4[i].id))) / 2, D_80089C50[i].c + 9, func_8002882C(D_8008A0B4[i].id), 0);
        if (i == selected) {
            func_8006C9BC(0xC8);
            func_8006C9A0(0xFF, 0xFF, 0xFF);
        } else {
            func_8006C9BC(0xFF);
            func_8006C9A0(0x80, 0x80, 0x80);
        }
        switch (D_8008A0B4[i].id) {
        case 0x1AE:
            if (func_8000EAC0() == 1) { label = func_8002882C(0x1BB); } else { label = func_8002882C(0x1C0); } drawText(&dl, (0x99 - func_8006CA34(label)) / 2 + 0x80, D_80089C50[i].c + 9, label, 0);
            break;
        case 0x197:
            if (func_8000DA5C() == 0) { label = func_8002882C(0x1A7); } else { label = func_8002882C(0x1A2); } drawText(&dl, (0x99 - func_8006CA34(label)) / 2 + 0x80, D_80089C50[i].c + 9, label, 0);
            break;
        }

    }
    func_8006C0D8(dl);
}
