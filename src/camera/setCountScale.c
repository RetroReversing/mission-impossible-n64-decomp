#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 countScale;

/* Maps a count in 0..200 onto countScale: 200 gives 16, with a slope of about 1/15. */ void setCountScale(f32 count) {
    countScale = ((count - 200.0f) * 0.06666667f) + 16.0f;
}

