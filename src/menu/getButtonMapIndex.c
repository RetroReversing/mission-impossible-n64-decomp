#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 menuButtonMapIndex;

/* Returns the current position in the menu button map. */ u16 getButtonMapIndex(void) {
    return menuButtonMapIndex;
}
