void setPairChannels(s32, s16);
extern s8 pairFirstSetting;
extern s8 pairSecondSetting;

void setAudioLevels(u8 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v0_b1;
    u8 var_s0;

    var_v0 = arg0;
    pairFirstSetting = var_v0;
    if (var_v0 != 0) {
        var_v0 = ((var_v0 & 7) << 0xC) | 0xFFF;
    }
    setPairChannels(1, var_v0);
    var_s0 = arg1;
    var_v0_b1 = var_s0 & 0xFF;
    pairSecondSetting = var_v0_b1;
    var_v0 = var_s0 & 0xFF;
    if (var_v0 != 0) {
        var_v0 = ((var_v0 & 7) << 0xB) | 0x7FF;
    }
    setPairChannels(2, var_v0);
}
