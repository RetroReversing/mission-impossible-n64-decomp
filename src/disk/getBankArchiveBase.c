#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 bankArchiveBase;

/* Returns the base address of the loaded bank archive. */ s32 getBankArchiveBase(void) {
    return bankArchiveBase;
}
