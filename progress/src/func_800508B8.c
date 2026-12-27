u16 getButtonsPressed(void);
void playSoundAt(s32, s32, s32);
void pollMenuDirections(void);

s32 func_800508B8(s32 arg0) {
    u16 temp_v1;

    pollMenuDirections();
    temp_v1 = getButtonsPressed();
    if (arg0 & 0xFF) {
        if (temp_v1 & 0x200) {
            playSoundAt(0x53, 0, 0);
            return -1;
        }
        if (temp_v1 & 0x100) {
            playSoundAt(0x53, 0, 0);
            return 1;
        }
        return 0;
    }
    if (temp_v1 & 0x400) {
        playSoundAt(0x53, 0, 0);
        return 1;
    }
    if (temp_v1 & 0x800) {
        playSoundAt(0x53, 0, 0);
        return -1;
    }
    return 0;
}
