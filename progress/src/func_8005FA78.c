/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setPlayerFlag80();
s32 scriptStackTop();

void func_8005FA78(s32 arg0, s32 arg1) {
    setPlayerFlag80(scriptStackTop(arg1, 2) & 0xFF);
}
