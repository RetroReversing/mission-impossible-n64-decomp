#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 defaultSoundId;

/* Returns the sound effect ID used when a caller does not pick one. */ u16 getDefaultSoundId(void) {
    return defaultSoundId;
}
