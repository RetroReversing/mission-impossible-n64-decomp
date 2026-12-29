#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 menuPartIndex;

/* Stores the menu item index for the current menu screen. */ void setLastMenuPart(s8 partIndex) {
    menuPartIndex = partIndex;
}
