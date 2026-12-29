#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80226E08 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 entryInitial0;
extern u8 entryInitial1;
extern u8 entryInitial2;

/* Copies the three initials of the current high score entry into the given bytes. */ void getEntryInitials(u8 *first, u8 *second, u8 *third) {
    *first = entryInitial0;
    *second = entryInitial1;
    *third = entryInitial2;
}

