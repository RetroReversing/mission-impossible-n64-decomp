/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setCamModeOverride();
s16 scriptStackTop();

void func_8005E360(s32 arg0, s32 arg1) {
    setCamModeOverride(scriptStackTop(arg1, 2));
}
