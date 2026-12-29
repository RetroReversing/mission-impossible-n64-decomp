#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentSaveSlot;

/* Selects the save slot that later load and save calls use. */ void setCurrentSaveSlot(s16 slot) {
    currentSaveSlot = (s32) slot;
}
