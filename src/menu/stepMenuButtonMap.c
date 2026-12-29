#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Moves the menu button map selection by step, wrapping to the other entry at either end. */
extern u16 menuButtonMapIndex;

void stepMenuButtonMap(s8 step) {
    s16 next;

    next = menuButtonMapIndex + step;
    if (next >= 2) {
        menuButtonMapIndex = 0;
        return;
    }
    if (next < 0) {
        menuButtonMapIndex = 1;
        return;
    }
    menuButtonMapIndex = (u16) next;
}
