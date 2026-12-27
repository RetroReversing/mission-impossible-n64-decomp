void setTextColor(u8, u8, u8);
void setCurFont(s32);
extern s32 debugFont;

void func_800279C4(void) {
    setCurFont(debugFont);
    setTextColor(0xFF, 0xFF, 0xFF);
}
