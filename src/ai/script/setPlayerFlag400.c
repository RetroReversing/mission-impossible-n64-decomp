#include "common.h"

extern s32 playerFlags;

/* Sets or clears bit 0x400 of playerFlags, depending on whether enable's low byte is nonzero. */ void setPlayerFlag400(s32 enable) {
    s32 newFlags;
    s32 mask = ~0x400;

    if (enable & 0xFF) {
        newFlags = playerFlags | 0x400;
    } else {
        newFlags = playerFlags & mask;
    }
    playerFlags = newFlags;
}
