#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 scriptVar;

/* Stores a 16-bit value in the script variable (scriptVar). */ void setScriptVar(s16 value) {
    scriptVar = value;
}
