#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_80089373;

/* Stores a flag byte in D_80089373; reached only through a function table, so its exact purpose is not yet known. */ void setTableFlag(s8 value) {
    D_80089373 = value;
}
