#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 countVoicesMatching(s32);
void setVoiceFade(s32, s32);
extern u16 defaultSoundId;
extern u16 defaultSoundParam;
extern s32 loadedSoundBuf;
extern s32 musicOwner;
extern s32 D_800938EC;
extern s32 soundHandle;
extern u16 pendingSoundId;
extern u16 pendingSoundParam;
extern u8 pendingSoundVol;

/* Fades out the voices in group 2, waits until none are left, then resets the sound state globals. */
void resetSoundState(void) {
    if (countVoicesMatching(2) & 0xFFFF) {
        setVoiceFade(2, 0);
        do {
        } while (countVoicesMatching(2) & 0xFFFF);
    }
    musicOwner = 0;
    soundHandle = 0;
    loadedSoundBuf = 0;
    defaultSoundId = 0xFFFF;
    musicOwner = 0;
    pendingSoundId = 0xFFFF;
    pendingSoundVol = 0x80;
    D_800938EC = 0;
    defaultSoundParam = 0xFFFF;
    soundHandle = 0;
    pendingSoundParam = 0xFFFF;
}

