#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 shooterBoneAngle;

/* Stores a float in shooterBoneAngle; reached only through a function table, so its exact purpose is not yet known. */ void setTableFloat(f32 value) {
    shooterBoneAngle = value;
}
