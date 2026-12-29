#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 soundSlots;
void setChannelValueByOwner(s32, s16);
void setVoiceChannelsByOwner(s32, s32);

/* Applies new values to the voice channels of a sound slot's owner; a value of -1 leaves that parameter unchanged. */ void setSoundSlotParams(s32 slotId, s16 primaryValue, s32 secondaryValue) {
    s32 slotIdx;
    s32 ownerId;
    s32 secondaryS16;
    s32 slotOffset;
    s32 unusedV0;

    slotIdx = slotId & 0xFFFF;
    if (slotIdx != 0xFFFF) {
        slotOffset = (slotIdx * 3) << 2;
        ownerId = *((s32 *)((s8 *)&soundSlots + slotOffset));
        if (ownerId != 0) {
            if (primaryValue != -1) {
                setChannelValueByOwner(ownerId, primaryValue);
            }
            secondaryS16 = secondaryValue << 0x10 >> 0x10;
            if (secondaryS16 != -1) {
                setVoiceChannelsByOwner(*((s32 *)((s8 *)&soundSlots + slotOffset)), secondaryS16);
            }
        }
    }
}

