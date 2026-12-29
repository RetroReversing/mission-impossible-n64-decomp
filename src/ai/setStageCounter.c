#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 stageCounter;

/* Sets the stage counter used by runStage and the stage scripts. */ void setStageCounter(s32 value) {
    stageCounter = value;
}
