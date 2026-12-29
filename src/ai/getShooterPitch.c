#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 shooterPitch;

/* Returns the shooter pitch, which updateBoneTree copies into bodyPitch. */ f32 getShooterPitch(void) {
    return shooterPitch;
}
