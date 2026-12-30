#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u16 getFirstPadButtons();                                /* extern */
extern u16 menuDirsHeld;
extern s16 menuButtonsPressed;

/* Reads the first pad's buttons into menuDirsHeld and sets menuButtonsPressed to the buttons newly pressed since the last poll. */ void pollPadButtons(void) {
    u16 buttons;
    u16 prevHeld;

    buttons = getFirstPadButtons();
    prevHeld = menuDirsHeld;
    menuDirsHeld = buttons;
    menuButtonsPressed = buttons & ~prevHeld;
}

