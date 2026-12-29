#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 actorList;

/* Returns the head of the global actor list. */ s32 getActorList(void) {
    return actorList;
}
