s32 startCameraPath(s16, s16);
s16 scriptStackTop(s32, s32);

void func_8005DDB8(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = (s16)scriptStackTop(arg1, 2);
    startCameraPath(temp_s0, (s16)scriptStackTop(arg1, 3));
}
