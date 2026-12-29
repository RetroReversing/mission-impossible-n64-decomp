#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 equipWeapon();
s32 scriptStackTop();

/* Script opcode handler: reads a weapon id two entries below the top of the script stack and equips it (0xFFFF unequips). */ void scriptEquipWeapon(s32 ctx, s32 stack) {
    equipWeapon(scriptStackTop(stack, 2) & 0xFFFF, 0);
}

