#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 drawFillRect(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u16 menuFadeTimer;
extern u8 menuFadeAlpha;

/* Draws one frame of the menu fade over the full screen and advances menuFadeTimer by 20. Returns 1 and resets the timer once it reaches 255. */ s32 runMenuFade(void) {
    u16 timer;
    s32 dl;

    drawFillRect(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, (s32) menuFadeAlpha);
    timer = menuFadeTimer + 0x14;
    menuFadeTimer = timer;
    if ((s16) timer >= 0xFF) {
        menuFadeTimer = 0;
        return 1;
    }
    return 0;
}

