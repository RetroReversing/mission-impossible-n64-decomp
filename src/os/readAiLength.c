#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the audio interface length register (AI_LEN_REG), the byte count of the buffer the DMA is still playing. */ s32 readAiLength(void) {
    return *(volatile s32 *)0xA4500004;
}

