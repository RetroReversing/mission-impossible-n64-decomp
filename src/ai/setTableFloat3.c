#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 shooterTiltSetting;

/* Stores a float in shooterTiltSetting, the third table float after shooterBoneAngle and shooterLimbBend; its exact purpose is not yet known. */ void setTableFloat3(f32 value) {
    shooterTiltSetting = value;
}
