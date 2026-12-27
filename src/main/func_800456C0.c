#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u64 func_80083BD0(u64, u64);              /* extern */
u64 osGetTime();                                 /* extern */
extern u64 osClockRate;
extern s32 D_8008F0E4;

void func_800456C0(s32 arg0) {
    s32 temp_t0;
    s32 temp_t0_2;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_t1;
    u32 temp_t1_2;
    u64 temp_v0;
    u64 temp_v0_2;

    do {
        u64 __wait_start = func_80083BD0(osGetTime() * 1000000ULL, osClockRate);

        arg0 *= 0x3E8;
        while (__wait_start + arg0 > func_80083BD0(osGetTime() * 1000000ULL, osClockRate)) {
        }
    } while (0);
}

