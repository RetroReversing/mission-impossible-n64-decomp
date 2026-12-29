#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 shooterLimbBend;

/* Stores a float in shooterLimbBend, the second table float beside shooterBoneAngle; its exact purpose is not yet known. */ void setTableFloat2(f32 value) {
    shooterLimbBend = value;
}
