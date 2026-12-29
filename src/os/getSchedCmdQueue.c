#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 schedCmdQueue;

/* Returns the address of the scheduler command queue buffer. */ s32 getSchedCmdQueue(void) {
    return schedCmdQueue;
}
