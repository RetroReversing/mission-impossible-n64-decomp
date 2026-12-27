s32 func_80035DCC(void);
s32 func_8006E35C(s32);
void func_8006C9C8(s16, s16, s16, s16);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);

void func_80052874(s32 flags) {
    func_8006E35C(func_80035DCC());
    func_8006C9C8(0xA, 0xA, 0xA, 1);
    setTextAlpha(0xFF);
    if (flags & 1) {
        if (flags & 2) {
            setTextColor(0x1E, 0x1E, 0xFF);
        } else if (flags & 4) {
            setTextColor(0x1E, 0x1E, 0xFF);
        } else {
            setTextAlpha(0xC8);
            setTextColor(0x37, 0x58, 0xF9);
        }
    } else if (flags & 8) {
        setTextColor(0xFF, 0xFF, 0xFF);
    } else if (flags & 0x20) {
        if (flags & 0x10) {
            setTextAlpha(0x96);
        }
        setTextColor(0x1E, 0x1E, 0xFF);
    } else if (flags & 2) {
        if (flags & 0x10) {
            setTextAlpha(0x96);
        }
        setTextColor(0xFF, 0xFF, 0xFF);
    } else if (flags & 4) {
        if (flags & 0x10) {
            setTextAlpha(0x96);
        }
        setTextColor(0x80, 0x80, 0x80);
    } else {
        if (flags & 0x10) {
            setTextAlpha(0x64);
        }
        setTextColor(0x32, 0x32, 0x96);
    }
}
