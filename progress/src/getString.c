/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 defaultTextBank;

s32 getString(s32 arg0) {
    return defaultTextBank + (arg0 & 0xFFFF);
}
