#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_80093F10;
typedef struct { u16 f0; u8 pad[14]; } Slot_800A8E96;
extern Slot_800A8E96 D_800A8E96[];

void func_8004313C(void) {
    s32 temp_v1;

    temp_v1 = D_80093F10 * 0x10;
    D_800A8E96[D_80093F10].f0 = D_800A8E96[D_80093F10].f0 - 1;
}

