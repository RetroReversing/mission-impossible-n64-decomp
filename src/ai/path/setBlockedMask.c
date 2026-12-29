#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 blockedMask;

/* Stores the blocked-direction mask used by path and collision checks. */ void setBlockedMask(s8 mask) {
    blockedMask = mask;
}
