#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setScriptLatchValue();
s32 setPackedFlagByte();
s16 scriptStackTop();

/* Script command: sets the 1-byte flag scriptLatchFlag to 1 and latches the script stack value at slot 2 into scriptLatchValue. */ void scriptLatchStackValue(s32 unused0, s32 script) {
    setPackedFlagByte(1);
    setScriptLatchValue(scriptStackTop(script, 2));
}

