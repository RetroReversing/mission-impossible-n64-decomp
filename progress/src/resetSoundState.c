s32 countVoicesMatching(s32);
void setVoiceFade(s32, s32);
extern u16 D_80086230;
extern u16 D_80086232;
extern s32 D_800938E4;
extern s32 D_800938E8;
extern s32 D_800938EC;
extern s32 soundHandle;
extern u16 D_800938F8;
extern u16 D_800938FA;
extern u8 D_800938FC;

/* Fades out the voices in group 2, waits until none are left, then resets the sound state globals. */
void resetSoundState(void) {
    if (countVoicesMatching(2) & 0xFFFF) {
        setVoiceFade(2, 0);
        do {
        } while (countVoicesMatching(2) & 0xFFFF);
    }
    D_800938E8 = 0;
    soundHandle = 0;
    D_800938E4 = 0;
    D_80086230 = 0xFFFF;
    D_800938E8 = 0;
    D_800938F8 = 0xFFFF;
    D_800938FC = 0x80;
    D_800938EC = 0;
    D_80086232 = 0xFFFF;
    soundHandle = 0;
    D_800938FA = 0xFFFF;
}
