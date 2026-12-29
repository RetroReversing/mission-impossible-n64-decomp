#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
u16 getButtonsPressed(void);
s32 menuInputReady(void);
u8 menuIsActive(void);

/* Script condition: returns 1 when the menu is closed or START is pressed once input is ready, else -1. */
s32 scriptMenuDismissed(void) {
    if (!(menuInputReady() & 0xFF)) {
        return -1;
    }
    if (!(menuIsActive() & 0xFF) || (getButtonsPressed() & 0x1000)) {
        return 1;
    }
    return -1;
}

