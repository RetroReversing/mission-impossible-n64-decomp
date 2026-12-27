/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 titleAnimStep;
extern s16 menuFadeTimer;
extern s16 menuFadeLevel;
extern s16 menuFlags;

void func_8003A630(s16 arg0) {
    menuFadeTimer = 0;
    menuFadeLevel = 0xFF;
    titleAnimStep = 0;
    menuFlags = arg0;
}
