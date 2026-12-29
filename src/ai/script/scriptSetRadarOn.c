#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setRadarOn();
s16 scriptStackTop();

/* Script opcode handler: sets radarOn from the value two entries below the top of the script stack. */ void scriptSetRadarOn(s32 unused, s32 stack) {
    setRadarOn(scriptStackTop(stack, 2));
}
