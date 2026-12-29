#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 pairSecondSetting;

/* Returns the saved pair-second setting flag, one of the per-slot settings. */ u8 getPairSecondSetting(void) {
    return pairSecondSetting;
}
