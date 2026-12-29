#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 musicToggle;

/* Returns the music on/off flag (nonzero when music is enabled). */ u8 getMusicToggle(void) {
    return musicToggle;
}
