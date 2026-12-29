#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 activeRectFlagsWord;

/* Returns the flags word of the active collision rect list. */ u16 getActiveRectFlags(void) {
    return activeRectFlagsWord;
}
