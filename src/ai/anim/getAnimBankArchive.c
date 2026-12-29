#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 animBankArchive;

/* Returns the handle of the animation bank archive. */ s32 getAnimBankArchive(void) {
    return animBankArchive;
}
