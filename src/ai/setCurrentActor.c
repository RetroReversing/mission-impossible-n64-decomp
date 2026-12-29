#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentActor;

/* Sets the actor that the collision and AI code is currently working on. */ void setCurrentActor(s32 actor) {
    currentActor = actor;
}
