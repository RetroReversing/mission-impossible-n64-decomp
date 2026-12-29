#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setPairChannelMasks(s32, s16);
extern s8 pairFirstSetting;
extern s8 pairSecondSetting;

/* Stores the two audio pair levels and sets each pair's channel bits from its 3-bit level (zero means muted). */ void setAudioLevels(u8 firstLevel, s32 secondLevel) {
    s32 channelBits;
    s32 secondVal;
    u8 secondByte;

    channelBits = firstLevel;
    pairFirstSetting = channelBits;
    if (channelBits != 0) {
        channelBits = ((channelBits & 7) << 0xC) | 0xFFF;
    }
    setPairChannelMasks(1, channelBits);
    secondByte = secondLevel;
    secondVal = secondByte & 0xFF;
    pairSecondSetting = secondVal;
    channelBits = secondByte & 0xFF;
    if (channelBits != 0) {
        channelBits = ((channelBits & 7) << 0xB) | 0x7FF;
    }
    setPairChannelMasks(2, channelBits);
}

