#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadBank();
extern s32 menuEntries;

void func_800551E0(s32 arg0) {
    menuEntries = loadBank(arg0, 8);
}
