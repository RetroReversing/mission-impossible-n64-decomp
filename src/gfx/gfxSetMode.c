#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s16 gfxModeId;
extern s16 gfxWidth;
extern s16 gfxHeight;
extern s16 gfxPixelMode;
extern s32 gfxExtraDisplayList;
extern s32 gfxDlEntryCount;
extern s8 D_8008E6E0;

/* Stores the mode arguments that are not -1, then sets gfxWidth, gfxHeight and gfxPixelMode from gfxModeId (320x240 or 640x480, two pixel modes). */ void gfxSetMode(s16 modeId, s8 arg1, s32 arg2, s32 arg3) {
    if (modeId != -1) {
        gfxModeId = modeId;
    }
    if (arg1 != -1) {
        D_8008E6E0 = arg1;
    }
    if (arg3 != -1) {
        gfxDlEntryCount = arg3;
    }
    if (arg2 != -1) {
        gfxExtraDisplayList = arg2;
    }
    switch ((u16) gfxModeId) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 14:
    case 15:
    case 16:
    case 17:
        gfxWidth = 0x140;
        gfxHeight = 0xF0;
        gfxPixelMode = 2;
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 18:
    case 19:
    case 20:
    case 21:
        gfxWidth = 0x140;
        gfxHeight = 0xF0;
        gfxPixelMode = 3;
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 22:
    case 23:
    case 24:
    case 25:
        gfxWidth = 0x280;
        gfxHeight = 0x1E0;
        gfxPixelMode = 2;
        break;
    case 12:
    case 13:
    case 26:
    case 27:
        gfxWidth = 0x280;
        gfxHeight = 0x1E0;
        gfxPixelMode = 3;
        break;
    }
}
