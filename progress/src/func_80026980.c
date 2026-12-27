/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getFrameCount(void); /* matched callee */
extern s8 D_800862B4;
extern s32 timerBaseFrame;

void func_80026980(void) {
    timerBaseFrame = getFrameCount();
    D_800862B4 = 1;
}
