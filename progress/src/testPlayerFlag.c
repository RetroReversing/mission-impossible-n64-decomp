/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 playerFlags;

s32 testPlayerFlag(s32 arg0) {
    return (playerFlags & arg0) != 0;
}
