/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800862C3;

/* Returns the second stage timer flag byte (D_800862C3) that updateStageTimer checks. */ u8 getStageTimerFlag2(void) {
    return D_800862C3;
}
