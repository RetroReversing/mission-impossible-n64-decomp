/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80035D64(void); /* matched callee */
extern s8 timerEnabled;
extern s16 timerMode;
extern s8 timerToggle;

void func_8003BE58(void) {
    timerEnabled = 0;
    timerMode = 0;
    timerToggle = 0;
    func_80035D64();
    timerMode = 2;
}
