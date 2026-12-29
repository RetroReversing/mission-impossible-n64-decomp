#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 soundSourceVolume;
extern s32 soundSourceObj;

/* Sets the global sound source object and its flag byte. */ void setSoundSource(s32 obj, s8 flag) {
    soundSourceObj = obj;
    soundSourceVolume = flag;
}

