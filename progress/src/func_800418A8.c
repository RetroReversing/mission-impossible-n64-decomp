s32 getFrameCount(void);
extern s32 osTvType;
extern s32 menuResetFrame;

s32 func_800418A8(s16 arg0) {
    s32 temp_a0;

    temp_a0 = getFrameCount();
    if (osTvType == 0) {
        return (temp_a0 - menuResetFrame) / 50 >= arg0;
    }
    return (temp_a0 - menuResetFrame) / 60 >= arg0;
}
