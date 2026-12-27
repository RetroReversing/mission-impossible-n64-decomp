/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 isSlotActive();
s16 scriptStackTop();

s16 func_800598D8(s32 arg0, s32 arg1) {
    return isSlotActive(scriptStackTop(arg1, 2));
}
