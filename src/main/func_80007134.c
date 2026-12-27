#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 blockedMask;

void func_80007134(s8 arg0) {
    blockedMask = arg0;
}
