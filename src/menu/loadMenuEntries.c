#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadBank();
extern s32 menuEntries;

/* Loads menu entry bank 8 from the given table into menuEntries. */ void loadMenuEntries(s32 table) {
    menuEntries = loadBank(table, 8);
}
