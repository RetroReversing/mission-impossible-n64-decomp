#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sceneState;

/* Stores the scene state byte. runStage sets it to 1 while a stage loads, and script commands set it too. */ void setSceneState(s8 state) {
    sceneState = state;
}
