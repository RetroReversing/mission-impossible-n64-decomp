/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setPlayerFlag1000();
s32 scriptStackTop();

void func_8005FE30(s32 arg0, s32 arg1) {
    setPlayerFlag1000(scriptStackTop(arg1, 2) & 0xFF);
}
