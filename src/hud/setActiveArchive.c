#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800A2770;

/* Sets the archive pointer used by the active archive global. */ void setActiveArchive(s32 archive) {
    D_800A2770 = archive;
}
