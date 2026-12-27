s32 getString(s32);
void setTextColor(u8, u8, u8);
s32 func_80052874(s32, s32);
s32 drawFillRect(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 drawBlip(s32, s32, s32);
u16 textWidth(s32);
s32 drawText(s32, s16, s32, s32, s32);

void func_8004C1E0(s32 arg0, s16 arg1, u16 arg2) {

    drawFillRect(arg0, 0, 0, 0x140, 0xF0, 0, 0, 0, 0x46);
    drawBlip(arg0, 0xB2, 0xFF);
    func_80052874(1, arg0);
    drawText(arg0, (0xA5 - textWidth(getString(arg2))) / 2 + 0x4D, 0x72, getString(arg2), 0);
    if (arg1 != 0) {
        setTextColor(0x3C, 0x3C, 0x3C);
        drawText(arg0, (0xA5 - textWidth(getString(0x1F3))) / 2 + 0x4D, 0x80, getString(0x1F3), 0);
        setTextColor(0xFF, 0xFF, 0xFF);
        drawText(arg0, (0xA5 - textWidth(getString(0x1F7))) / 2 + 0x4D, 0x8E, getString(0x1F7), 0);
    } else {
        setTextColor(0xFF, 0xFF, 0xFF);
        drawText(arg0, (0xA5 - textWidth(getString(0x1F3))) / 2 + 0x4D, 0x80, getString(0x1F3), 0);
        setTextColor(0x3C, 0x3C, 0x3C);
        drawText(arg0, (0xA5 - textWidth(getString(0x1F7))) / 2 + 0x4D, 0x8E, getString(0x1F7), 0);
    }
    
}
