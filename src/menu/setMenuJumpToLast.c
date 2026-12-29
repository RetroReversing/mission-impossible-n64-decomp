#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 menuJumpToLast;

/* Sets menuJumpToLast, which tells the menu to jump to the last entry. */ void setMenuJumpToLast(s8 flag) {
    menuJumpToLast = flag;
}
