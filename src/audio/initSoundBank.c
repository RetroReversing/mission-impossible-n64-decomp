#include "common.h"

void relocateSoundBank(s32, s32);

/* Sets up a sound bank loaded at bankPtr, using waveBase as the wave data base. */
void initSoundBank(s32 bankPtr, s32 waveBase) {
    relocateSoundBank(bankPtr, waveBase);
}
