#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 camPathResetFlag;

/* Requests a camera path reset by setting camPathResetFlag; called when the camera mode changes. */ void setCamPathResetFlag(void) {
    camPathResetFlag = 1;
}
