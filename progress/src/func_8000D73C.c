void setMusicTrack(s32);
void setChannelValueByOwner(s32, s32);
extern s8 D_80086234;
extern s32 D_800938E8;

void func_8000D73C(s32 arg0, s32 arg1) {
    setMusicTrack(arg0 & 0xFFFF);
    if (D_800938E8 != 0) {
        setChannelValueByOwner(D_800938E8, arg1 & 0xFF);
    }
    D_80086234 = arg1;
}
