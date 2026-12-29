#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gfxZBuf;

/* Returns the z-buffer value stored in gfxZBuf. */ s32 getGfxZBuf(void) {
    return gfxZBuf;
}
