#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 drawFillRect(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u16 menuFadeLevel;
extern u8 menuFadeDrawParam;

/* Draws the black menu fade over the screen, then steps menuFadeLevel down by 20 each frame; returns 1 and resets the level to 255 once the fade has finished. */ s32 updateMenuFade(s32 dl) {
    s32 done;
    u16 level;

    drawFillRect(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, (s32) menuFadeDrawParam);
    level = menuFadeLevel - 0x14;
    menuFadeLevel = level;
    if ((level << 0x10) > 0)
    {
      done = 0;
    }
    else
    {
        menuFadeLevel = 0xFF;
        done = 1;
    }
    return done;
}

