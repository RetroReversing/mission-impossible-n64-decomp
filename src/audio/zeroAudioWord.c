#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes the 32-bit word it is given; called as the teardown step of alClose. */ void zeroAudioWord(s32 *word) {
    *word = 0;
}
