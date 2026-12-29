#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 getMenuEntryFlags();
s16 scriptStackTop();

/* Returns the menu flags (high nibble) of the entry named by the second value from the top of a script stack. unusedArg is not read. */ s8 getScriptMenuFlags(s32 unusedArg, s32 stack) {
    return getMenuEntryFlags(scriptStackTop(stack, 2));
}
