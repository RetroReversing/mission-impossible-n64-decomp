#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 shooterAnimMask;
extern u8 shooterAnimMaskPrev;

/* Sets the shooter animation mask and keeps the previous mask in shooterAnimMaskPrev. */ void setShooterAnimMask(u8 mask) {
    u8 oldMask;

    oldMask = shooterAnimMask;
    shooterAnimMask = mask;
    shooterAnimMaskPrev = oldMask;
}

