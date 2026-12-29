#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 acquireAnimBank();                                /* extern */
extern s32 animInfos;

/* Returns the animInfos entry at index (12 bytes each), or 0 if no animation bank is free. */ s32 getAnimInfo(s32 index) {
    if ((acquireAnimBank() & 0xFFFF) == 0xFFFF) {
        return 0;
    }
    return animInfos + (index * 0xC);
}
