#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void spWriteStatus(s32); /* matched callee */
/* Asks the RSP to yield the current task by writing the yield request bit to SP status. */ void osSpTaskYield(void) {
    spWriteStatus(0x400);
}
