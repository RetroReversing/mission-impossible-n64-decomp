/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 timerMinutes;
extern u16 timerSeconds;

s32 func_8003BF74(void) {
    return (u16)(timerSeconds + (timerMinutes * 0x3C));
}
