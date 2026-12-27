/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 testPlayerFlag(s32); /* matched callee */
s32 func_8005A074(void) {
    return testPlayerFlag(0x200000) & 0xFF;
}
