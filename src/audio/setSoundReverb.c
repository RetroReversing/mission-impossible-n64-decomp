#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 soundReverb;

/* Sets the global sound reverb level. */ void setSoundReverb(s8 reverb) {
    soundReverb = reverb;
}
