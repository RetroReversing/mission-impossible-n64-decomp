/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80035D9C(void); /* matched callee */
extern s8 timerEnabled;
extern s16 timerMode;
extern s8 timerToggle;

void func_8003BE94(void) {
    timerMode = 0;
    timerToggle = 0;
    timerEnabled = 0;
    func_80035D9C();
}
