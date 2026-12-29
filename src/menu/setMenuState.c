#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 menuState;
extern s8 menuRestartReq;

/* Sets the menu state; moving to state 0 requests a menu restart. */ void setMenuState(s8 state) {
    menuState = state;
    if (!(state & 0xFF)) {
        menuRestartReq = 1;
    }
}

