#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* draft from the matched look-alike scriptSetPlayerFlag1000FromStack (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 equipShooterWeapon();
s32 scriptStackTop();

/* Script command: equips the shooter weapon id taken from script stack depth 2. */ void scriptEquipShooterWeapon(s32 unused, s32 stack) {
    equipShooterWeapon(scriptStackTop(stack, 2) & 65535);
}

