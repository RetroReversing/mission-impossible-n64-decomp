#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s8 D_8008AC3A;
extern u8 D_8008AC3B;
u8 func_80027828(s32);
u16 func_8000D014(u16, void *, u16);
void func_800277B4(s16, s16);
u8 func_8003AB44(void *);
void func_80056300(void *, s16, s16, s16, s16, u8, u8, u8, u8);
void func_800564D0(void *, s16, s16, s16, s16, u8, u8, u8, u8);
void func_80063A10(void *, s16, u8);
extern s16 D_80089F38;
extern s16 D_80089F3E;
extern s16 D_80089F44;
extern s16 D_80089F4A;
extern s16 D_80089F50;
#define MAX(a, b) ((a) > (b) ? (a) : (b))

s32 func_80050EC4(void *arg0) {
    switch (D_8008AC3A) {
    case 1:
        func_800564D0(arg0, 0, 0, 0x140, 0xF0, 0, 0, MAX(0xC8 - D_8008AC3B, 0), D_8008AC3B);
        D_8008AC3B += 0xA;
        func_80063A10(arg0, D_80089F3E, 0xFF);
        func_80063A10(arg0, D_80089F44, 0xFF);
        func_80063A10(arg0, D_80089F4A, 0xFF);
        func_80063A10(arg0, D_80089F50, 0xFF);
        if (D_8008AC3B >= 0xF0) {
            func_800277B4(0, 5);
            D_8008AC3A++;
        }
        break;
    case 2:
        func_80056300(arg0, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        func_80063A10(arg0, D_80089F3E, 0xFF);
        func_80063A10(arg0, D_80089F44, 0xFF);
        func_80063A10(arg0, D_80089F4A, 0xFF);
        func_80063A10(arg0, D_80089F50, 0xFF);
        if (func_80027828(0)) {
            func_80063A10(arg0, D_80089F38, 0xFF);
            func_8000D014(0x49, 0, 0);
            func_800277B4(0, 0xA);
            D_8008AC3A++;
        }
        break;
    case 3:
        func_80056300(arg0, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        func_80063A10(arg0, D_80089F38, 0xFF);
        func_80063A10(arg0, D_80089F3E, 0xFF);
        func_80063A10(arg0, D_80089F44, 0xFF);
        func_80063A10(arg0, D_80089F4A, 0xFF);
        func_80063A10(arg0, D_80089F50, 0xFF);
    case 0:
        if (func_80027828(0)) {
            D_8008AC3A++;
        }
        break;
    default:
        func_80056300(arg0, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        func_80063A10(arg0, D_80089F38, 0xFF);
        if (func_8003AB44(arg0)) {
            func_80063A10(arg0, D_80089F3E, 0xFF);
            func_80063A10(arg0, D_80089F44, 0xFF);
            func_80063A10(arg0, D_80089F4A, 0xFF);
            func_80063A10(arg0, D_80089F50, 0xFF);
            D_8008AC3A = 0;
            D_8008AC3B = 0x60;
            return 1;
        }
        func_80063A10(arg0, D_80089F3E, 0xFF);
        func_80063A10(arg0, D_80089F44, 0xFF);
        func_80063A10(arg0, D_80089F4A, 0xFF);
        func_80063A10(arg0, D_80089F50, 0xFF);
        break;
    }
    return 0;
}

