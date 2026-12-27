/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005A1CC();
s32 setMessage();
s16 scriptStackTop();

void func_8005D28C(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_8005A1CC();
    temp_s0_2 = temp_s0 + scriptStackTop(arg1, 2);
    setMessage(temp_s0_2, scriptStackTop(arg1, 2));
}
