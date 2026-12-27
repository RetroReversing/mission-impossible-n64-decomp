/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 acquireAnimBank();                                /* extern */
extern s32 animInfos;

s32 func_80054A14(s32 arg0) {
    if ((acquireAnimBank() & 0xFFFF) == 0xFFFF) {
        return 0;
    }
    return animInfos + (arg0 * 0xC);
}
