#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 defaultTextBank;

/**
 * Looks up a string entry in the default text bank.
 */
s32 getString(s32 textId) {
    return defaultTextBank + (textId & 0xFFFF);
}
