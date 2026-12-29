#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
int getBankEntryCount(char *); /* matched callee */
extern s8 *sfxBank;

/* Returns how many entries the sound effect bank holds, as a 16-bit count. */ s32 getSfxEntryCount(void) {
    return getBankEntryCount(sfxBank) & 0xFFFF;
}
