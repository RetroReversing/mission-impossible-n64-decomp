#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 scriptByteVar;

/* Stores the byte-sized script variable used by script byte commands. */ void setScriptByteVar(s8 value) {
    scriptByteVar = value;
}
