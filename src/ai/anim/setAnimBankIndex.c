#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 animBankIndex;

/* Selects which animation bank later animation lookups use. */ void setAnimBankIndex(s16 index) {
    animBankIndex = index;
}
