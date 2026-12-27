#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[14]; } Slot_800A8E9E;
extern Slot_800A8E9E D_800A8E9E[];

s32 func_800432E4(s32 arg0) {
    s32 var_a1;
    u16 temp_a0;

    temp_a0 = D_800A8E9E[arg0 & 0xFFFF].f0;
    var_a1 = 0;
    if ((((temp_a0 == 0x29) | (temp_a0 == 0x69)) != 0) || (((temp_a0 == 0x79) | (temp_a0 == 0x8D)) != 0) || (((temp_a0 == 0xA3) | (temp_a0 == 0xF)) != 0) || (((temp_a0 == 0xB3) | (temp_a0 == 0xA4)) != 0)) {
        var_a1 = 1;
    }
    return var_a1;
}

