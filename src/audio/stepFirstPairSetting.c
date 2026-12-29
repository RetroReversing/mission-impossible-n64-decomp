#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setPairChannelMasks(s32, u16);
extern u8 pairFirstSetting;
extern u8 pairSecondSetting;

/* Sets both pair settings. Non-zero values are mapped to channel masks before being
 * sent to setPairChannelMasks (channel 1 takes the first value, channel 2 the second). */
static inline void setPairSettings(u8 first, u8 second) {
    u16 v;
    v = first;
    pairFirstSetting = v;
    if (v != 0) {
        v = ((v & 7) << 0xC) | 0xFFF;
    }
    setPairChannelMasks(1, v);
    v = second;
    pairSecondSetting = v;
    if (v != 0) {
        v = ((v & 7) << 0xB) | 0x7FF;
    }
    setPairChannelMasks(2, v);
}

/* Steps the first pair setting by delta (+1 or -1) within 0..7, then reapplies both settings. */
void stepFirstPairSetting(s8 delta) {
    if (delta == 1 && pairFirstSetting < 7) {
        pairFirstSetting = (pairFirstSetting + delta) & 7;
        setPairSettings(pairFirstSetting, pairSecondSetting);
    }
    if (delta == -1 && pairFirstSetting != 0) {
        pairFirstSetting = (pairFirstSetting + delta) & 7;
        setPairSettings(pairFirstSetting, pairSecondSetting);
    }
}

