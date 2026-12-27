/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 titleAnimStep;
extern s16 menuFadeTimer;
extern s16 menuFadeLevel;
extern s16 menuFlags;

void menuResetFade(void) {
    menuFadeLevel = 0xFF;
    menuFadeTimer = 0;
    titleAnimStep = 0;
    menuFlags = 0x80;
}
