#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 badPakMask;

/* Returns the bit mask of controller ports with a bad Controller Pak. */ u8 getBadPakMask(void) {
    return badPakMask;
}
