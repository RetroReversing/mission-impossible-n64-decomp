#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s16 D_8008E6D0;
extern s16 D_8008E6D2;
extern s16 D_8008E6D4;
extern s16 D_8008E6D6;
extern s32 D_8008E6D8;
extern s32 D_8008E6DC;
extern s8 D_8008E6E0;

void func_8006BF4C(s16 arg0, s8 arg1, s32 arg2, s32 arg3) {
    if (arg0 != -1) {
        D_8008E6D0 = arg0;
    }
    if (arg1 != -1) {
        D_8008E6E0 = arg1;
    }
    if (arg3 != -1) {
        D_8008E6DC = arg3;
    }
    if (arg2 != -1) {
        D_8008E6D8 = arg2;
    }
    switch ((u16) D_8008E6D0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 14:
    case 15:
    case 16:
    case 17:
        D_8008E6D2 = 0x140;
        D_8008E6D4 = 0xF0;
        D_8008E6D6 = 2;
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 18:
    case 19:
    case 20:
    case 21:
        D_8008E6D2 = 0x140;
        D_8008E6D4 = 0xF0;
        D_8008E6D6 = 3;
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 22:
    case 23:
    case 24:
    case 25:
        D_8008E6D2 = 0x280;
        D_8008E6D4 = 0x1E0;
        D_8008E6D6 = 2;
        break;
    case 12:
    case 13:
    case 26:
    case 27:
        D_8008E6D2 = 0x280;
        D_8008E6D4 = 0x1E0;
        D_8008E6D6 = 3;
        break;
    }
}
