#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 soundSetting;

/* Flips the sound setting between its two modes (1 and -1). */ void toggleSoundSetting(void) {
    s8 unusedTemp;

    if (soundSetting == 1) {
        soundSetting = -1;
    } else {
        soundSetting = 1;
    }
}
