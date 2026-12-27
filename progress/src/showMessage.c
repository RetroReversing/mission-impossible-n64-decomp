void func_8002727C(s32);
s32 getFrameCount(void);
void playSoundAt(s32, s32, s32);
extern s32 osTvType;
extern s32 messageDeadline;
extern s32 messageText;
extern s32 messageSrc;

void showMessage(void) {
    s32 temp_v0;

    func_8002727C(0);
    messageText = messageSrc;
    temp_v0 = getFrameCount();
    if (osTvType != 0) {
        temp_v0 += 0x258;
    } else {
        temp_v0 += 0x1F4;
    }
    messageDeadline = temp_v0;
    playSoundAt(0x15, 0, 0);
}
