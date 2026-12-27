/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getStageDataList();
s32 showSubtitle();
s16 scriptStackTop();

void func_8005D248(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = getStageDataList();
    showSubtitle(temp_s0 + scriptStackTop(arg1, 2));
}
