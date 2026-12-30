#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 shooterAltAnimMask;
extern u8 shooterPrevAltAnimMask;

/* Sets the shooter animation mask and keeps the previous mask in shooterPrevAltAnimMask. */ void setShooterAnimMask(u8 mask) {
    u8 oldMask;

    oldMask = shooterAltAnimMask;
    shooterAltAnimMask = mask;
    shooterPrevAltAnimMask = oldMask;
}

