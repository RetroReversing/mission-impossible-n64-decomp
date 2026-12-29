#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 radarOn;

/* Turns the radar display on or off (radarOn). */ void setRadarOn(s16 on) {
    radarOn = on;
}
