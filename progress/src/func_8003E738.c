s32 getFrameCount(void);
extern s32 osTvType;
extern s32 D_80093EDC;
extern s32 D_80093EF4;

void func_8003E738(void) {
    s32 temp_v0;
    s32 var_v0;
    s32 mask = ~8;

    D_80093EF4 = (D_80093EF4 & mask) | 0x4000;
    temp_v0 = getFrameCount();
    if (osTvType != 0) {
        var_v0 = temp_v0 + 0xA;
    } else {
        var_v0 = temp_v0 + 0xC;
    }
    D_80093EDC = var_v0;
}
