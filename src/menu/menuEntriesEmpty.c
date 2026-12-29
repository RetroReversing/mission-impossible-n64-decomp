#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 *menuEntries;

/**
 * True when the menu entry list has no entries.
 */
s32 menuEntriesEmpty(void) {
    return ~*menuEntries == 0;
}
