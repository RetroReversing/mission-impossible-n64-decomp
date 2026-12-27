extern u16 gfxPixelMode;
extern s32 gfxClearColor;

void func_8006BF10(s32 arg0) {
    if (gfxPixelMode == 2) {
        arg0 = arg0 & 0xFFFF;
        gfxClearColor = (arg0 << 16) | arg0;
        return;
    }
    gfxClearColor = arg0;
}
