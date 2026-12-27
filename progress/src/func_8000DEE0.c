void func_8006F568(s32, u16);
extern u8 pairFirstSetting;
extern u8 pairSecondSetting;

static inline void set_pair(u8 arg0, u8 arg1) {
    u16 v;
    v = arg0;
    pairFirstSetting = v;
    if (v != 0) {
        v = ((v & 7) << 0xC) | 0xFFF;
    }
    func_8006F568(1, v);
    v = arg1;
    pairSecondSetting = v;
    if (v != 0) {
        v = ((v & 7) << 0xB) | 0x7FF;
    }
    func_8006F568(2, v);
}

void func_8000DEE0(s8 arg0) {
    if (arg0 == 1 && pairFirstSetting < 7) {
        pairFirstSetting = (pairFirstSetting + arg0) & 7;
        set_pair(pairFirstSetting, pairSecondSetting);
    }
    if (arg0 == -1 && pairFirstSetting != 0) {
        pairFirstSetting = (pairFirstSetting + arg0) & 7;
        set_pair(pairFirstSetting, pairSecondSetting);
    }
}
