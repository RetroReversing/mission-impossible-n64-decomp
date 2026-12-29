#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 connectedPadMask;

/* Returns the bit mask of controller ports that have a pad connected. */ u8 getConnectedPadMask(void) {
    return connectedPadMask;
}
