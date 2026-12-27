#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s8 selectMenuState;
extern u8 selectMenuSlide;
u8 func_80027828(s32);
u16 func_8000D014(u16, void *, u16);
void func_800277B4(s16, s16);
u8 runSelectMenuTitle(void *);
void func_80056300(void *, s16, s16, s16, s16, u8, u8, u8, u8);
void func_800564D0(void *, s16, s16, s16, s16, u8, u8, u8, u8);
void func_80063A10(void *, s16, u8);
extern s16 D_80089F38;
extern s16 D_80089F3E;
extern s16 D_80089F44;
extern s16 D_80089F4A;
extern s16 D_80089F50;
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Runs the select-menu intro: state 1 slides the panel up, state 2 draws the full panel and waits for input, then the menu goes live. Returns 1 when the intro has finished and resets the state. */
s32 runSelectMenuIntro(void *dl) {
    switch (selectMenuState) {
    case 1:
        func_800564D0(dl, 0, 0, 0x140, 0xF0, 0, 0, MAX(0xC8 - selectMenuSlide, 0), selectMenuSlide);
        selectMenuSlide += 0xA;
        func_80063A10(dl, D_80089F3E, 0xFF);
        func_80063A10(dl, D_80089F44, 0xFF);
        func_80063A10(dl, D_80089F4A, 0xFF);
        func_80063A10(dl, D_80089F50, 0xFF);
        if (selectMenuSlide >= 0xF0) {
            func_800277B4(0, 5);
            selectMenuState++;
        }
        break;
    case 2:
        func_80056300(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        func_80063A10(dl, D_80089F3E, 0xFF);
        func_80063A10(dl, D_80089F44, 0xFF);
        func_80063A10(dl, D_80089F4A, 0xFF);
        func_80063A10(dl, D_80089F50, 0xFF);
        if (func_80027828(0)) {
            func_80063A10(dl, D_80089F38, 0xFF);
            func_8000D014(0x49, 0, 0);
            func_800277B4(0, 0xA);
            selectMenuState++;
        }
        break;
    case 3:
        func_80056300(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        func_80063A10(dl, D_80089F38, 0xFF);
        func_80063A10(dl, D_80089F3E, 0xFF);
        func_80063A10(dl, D_80089F44, 0xFF);
        func_80063A10(dl, D_80089F4A, 0xFF);
        func_80063A10(dl, D_80089F50, 0xFF);
    case 0:
        if (func_80027828(0)) {
            selectMenuState++;
        }
        break;
    default:
        func_80056300(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        func_80063A10(dl, D_80089F38, 0xFF);
        if (runSelectMenuTitle(dl)) {
            func_80063A10(dl, D_80089F3E, 0xFF);
            func_80063A10(dl, D_80089F44, 0xFF);
            func_80063A10(dl, D_80089F4A, 0xFF);
            func_80063A10(dl, D_80089F50, 0xFF);
            selectMenuState = 0;
            selectMenuSlide = 0x60;
            return 1;
        }
        func_80063A10(dl, D_80089F3E, 0xFF);
        func_80063A10(dl, D_80089F44, 0xFF);
        func_80063A10(dl, D_80089F4A, 0xFF);
        func_80063A10(dl, D_80089F50, 0xFF);
        break;
    }
    return 0;
}
