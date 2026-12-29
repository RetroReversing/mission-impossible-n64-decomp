#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 id; void *pos; u16 sound; u16 delay; } Slot;
extern Slot soundSlots[];
extern u8 soundReverb;
u8 objHasFlags(void *, s32);
void stopSoundSlot(u16);
s32 pickVoiceAndStart(s32, s32, s32, s32, s32);
s32 countSoundVoices(s32);
void getSoundVolumeAndPan(void *, u8 *, u8 *);
void setChannelValueByOwner(s32, u8);
void setVoiceChannelsByOwner(s32, u8);
void setVoiceReverb(s32, u8);

/* Per frame, updates the 8 sound slots: restarts a slot's sound after its delay while its object is audible, stops sounds that are silent or flagged 0x20, and applies volume, pan and reverb to playing voices. */ /* Per frame, updates the 8 sound slots: restarts a slot's sound while its object is still audible, stops it when the object is silent or out of range, and applies volume, pan and reverb to the playing voice. */ void updateSoundSlots(void) {
    u8 volume;
    u8 pan;
    u16 slot;

    for (slot = 0; slot < 8; slot++) {
        if (soundSlots[slot].id != 0) {
            if (countSoundVoices(soundSlots[slot].id) != 0) {
                if (soundSlots[slot].pos != NULL) {
                    if (objHasFlags(soundSlots[slot].pos, 0x20)) {
                        stopSoundSlot(slot);
                    } else {
                        getSoundVolumeAndPan(soundSlots[slot].pos, &volume, &pan);
                        if (volume != 0) {
setChannelValueByOwner(soundSlots[slot].id, volume);
                        setVoiceChannelsByOwner(soundSlots[slot].id, pan);
                        if (soundReverb != 0) {
                            setVoiceReverb(soundSlots[slot].id, soundReverb);
                        }
                        } else {
                            stopSoundSlot(slot);
                        }
                    }
                }
            } else if (soundSlots[slot].delay == 0) {
                soundSlots[slot].id = 0;
            } else if (soundSlots[slot].delay != 0xFFFF) {
                soundSlots[slot].delay--;
                if (soundSlots[slot].pos != NULL) {
                    getSoundVolumeAndPan(soundSlots[slot].pos, &volume, &pan);
                } else {
                    volume = 0x80; pan = 0x80;
                }
                if (volume != 0) {
                    soundSlots[slot].id = pickVoiceAndStart(soundSlots[slot].sound, volume, pan, 0, -1);
                    if (soundReverb != 0 && soundSlots[slot].pos != NULL) {
                        setVoiceReverb(soundSlots[slot].id, soundReverb);
                    }
                } else {
                    soundSlots[slot].id = 0;
                }
            }
        }
    }
}

