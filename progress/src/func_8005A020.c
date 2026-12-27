u16 getButtonsPressed(void);
s32 menuInputReady(void);
s32 func_8004694C(void);

s32 func_8005A020(void) {
    if (!(menuInputReady() & 0xFF)) {
        return -1;
    }
    if (!(func_8004694C() & 0xFF) || (getButtonsPressed() & 0x1000)) {
        return 1;
    }
    return -1;
}
